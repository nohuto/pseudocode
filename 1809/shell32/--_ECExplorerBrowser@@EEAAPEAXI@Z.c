/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800E45B0
 * Callers:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800F76D0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x180125300 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800E4204 (--1CExplorerBrowser@@EEAA@XZ.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
