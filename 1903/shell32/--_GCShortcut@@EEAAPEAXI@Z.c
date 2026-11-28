/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z @ 0x180506160
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z @ 0x1801253A0 (--_ECShortcut@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x180506470 (-Release@CShortcut@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_QWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
