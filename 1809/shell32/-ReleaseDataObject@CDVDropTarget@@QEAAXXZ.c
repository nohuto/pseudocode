/*
 * XREFs of ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800A61B8
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18008AABC (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800CA2B8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDVDropTarget::ReleaseDataObject(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IShellView>((__int64 *)this + 6);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
}
