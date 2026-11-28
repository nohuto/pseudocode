/*
 * XREFs of ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x180103A9C
 * Callers:
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x180103A00 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??_ECCommandFolder@@GBI@EAAPEAXI@Z @ 0x180133880 (--_ECCommandFolder@@GBI@EAAPEAXI@Z.c)
 *     ??_ECCommandFolder@@GCI@EAAPEAXI@Z @ 0x180133890 (--_ECCommandFolder@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCommandFolder@@EEAA@XZ @ 0x180103AD8 (--1CCommandFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandFolder *__fastcall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
