/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x180391220
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x180391B50 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1803910C4 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
