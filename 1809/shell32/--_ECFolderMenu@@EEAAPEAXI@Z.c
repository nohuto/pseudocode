/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x180393370
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x180393C90 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x180393214 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
