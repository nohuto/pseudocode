/*
 * XREFs of ??_GBadgeWindow@@UEAAPEAXI@Z @ 0x1801E07E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindow@@UEAA@XZ @ 0x1801E0738 (--1BadgeWindow@@UEAA@XZ.c)
 */

BadgeWindow *__fastcall BadgeWindow::`scalar deleting destructor'(BadgeWindow *this, char a2)
{
  BadgeWindow::~BadgeWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
