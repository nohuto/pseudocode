/*
 * XREFs of ??_ECShellDispatch@@MEAAPEAXI@Z @ 0x180103278
 * Callers:
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x180101B30 (-Release@CShellDispatch@@UEAAKXZ.c)
 *     ??_ECShellDispatch@@OBI@EAAPEAXI@Z @ 0x1801246E0 (--_ECShellDispatch@@OBI@EAAPEAXI@Z.c)
 *     ??_ECShellDispatch@@OEA@EAAPEAXI@Z @ 0x1801246F0 (--_ECShellDispatch@@OEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

CShellDispatch *__fastcall CShellDispatch::`vector deleting destructor'(CShellDispatch *this, char a2)
{
  *(_QWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_QWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
