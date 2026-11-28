/*
 * XREFs of ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x1803C5470
 * Callers:
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x1803C5E30 (-Release@CFolderMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1803C5308 (--1CFolderMenu@@EEAA@XZ.c)
 */

CFolderMenu *__fastcall CFolderMenu::`vector deleting destructor'(CFolderMenu *this, char a2)
{
  CFolderMenu::~CFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
