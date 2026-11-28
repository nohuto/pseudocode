/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800EE6A0
 * Callers:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800EE3F0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x18011B940 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800EE6DC (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x4C0uLL);
  return this;
}
