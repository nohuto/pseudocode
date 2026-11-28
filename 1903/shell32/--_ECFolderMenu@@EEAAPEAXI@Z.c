/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x180391970
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x1803922A0 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x180391814 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
