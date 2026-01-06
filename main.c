#include <gtk/gtk.h>

// Struktura pomocnicza do przekazywania widżetów do callbacków
typedef struct {
    GtkWidget *entry;
    GtkWidget *label;
} Widgets;

// Callback przycisku „Zatwierdź”
void on_button_clicked(GtkWidget *widget, gpointer data) {
    Widgets *w = (Widgets *)data;
    if (!w) return;

    const gchar *text = gtk_entry_get_text(GTK_ENTRY(w->entry));
    gtk_label_set_text(GTK_LABEL(w->label), text);
    g_print("Wprowadzono: %s\n", text);
}

int main(int argc, char *argv[]) {
    gtk_init(&argc, &argv);

    // Tworzenie głównego okna
    GtkWidget *window = gtk_window_new(GTK_WINDOW_TOPLEVEL);
    gtk_window_set_title(GTK_WINDOW(window), "Laboratorium 5 – GUI w C");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 200);
    gtk_window_set_position(GTK_WINDOW(window), GTK_WIN_POS_CENTER);
    g_signal_connect(window, "destroy", G_CALLBACK(gtk_main_quit), NULL);

    // Kontener pionowy
    GtkWidget *vbox = gtk_box_new(GTK_ORIENTATION_VERTICAL, 10);
    gtk_container_set_border_width(GTK_CONTAINER(vbox), 15);
    gtk_container_add(GTK_CONTAINER(window), vbox);

    // Etykieta
    GtkWidget *label = gtk_label_new("Wpisz tekst i kliknij przycisk:");
    gtk_box_pack_start(GTK_BOX(vbox), label, FALSE, FALSE, 0);

    // Pole tekstowe
    GtkWidget *entry = gtk_entry_new();
    gtk_box_pack_start(GTK_BOX(vbox), entry, FALSE, FALSE, 0);

    // Przycisk
    GtkWidget *button = gtk_button_new_with_label("Zatwierdź");
    gtk_box_pack_start(GTK_BOX(vbox), button, FALSE, FALSE, 0);

    // Struktura z danymi do callbacka
    Widgets *w = g_new0(Widgets, 1);
    w->entry = entry;
    w->label = label;

    g_signal_connect(button, "clicked", G_CALLBACK(on_button_clicked), w);

    // Wyświetlenie okna i uruchomienie pętli zdarzeń
    gtk_widget_show_all(window);
    gtk_main();

    g_free(w); // opcjonalne, bo program kończy działanie
    return 0;
}
