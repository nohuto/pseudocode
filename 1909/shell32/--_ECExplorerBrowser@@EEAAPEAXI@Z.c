/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800D90C0
 * Callers:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800D8E10 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x18011AD60 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800D90FC (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x4C0uLL);
  return this;
}
