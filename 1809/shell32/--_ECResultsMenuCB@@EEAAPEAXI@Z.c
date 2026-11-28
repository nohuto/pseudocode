/*
 * XREFs of ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x18038FA1C
 * Callers:
 *     ??_ECResultsMenuCB@@G7EAAPEAXI@Z @ 0x1801298C0 (--_ECResultsMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CResultsMenuCB@@UEAAKXZ @ 0x180391F10 (-Release@CResultsMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

CResultsMenuCB *__fastcall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
