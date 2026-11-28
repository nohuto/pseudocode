/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x18032EC40
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x18032F4C0 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18032EB00 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
