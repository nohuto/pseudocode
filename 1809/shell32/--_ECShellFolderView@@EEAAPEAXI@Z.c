/*
 * XREFs of ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1800E4458
 * Callers:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180083250 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??_ECShellFolderView@@GCI@EAAPEAXI@Z @ 0x18012E790 (--_ECShellFolderView@@GCI@EAAPEAXI@Z.c)
 *     ??_ECShellFolderView@@GEA@EAAPEAXI@Z @ 0x18012E7A0 (--_ECShellFolderView@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x1800E4490 (--1CShellFolderView@@EEAA@XZ.c)
 */

CShellFolderView *__fastcall CShellFolderView::`vector deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
