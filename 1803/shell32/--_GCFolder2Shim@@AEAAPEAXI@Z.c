/*
 * XREFs of ??_GCFolder2Shim@@AEAAPEAXI@Z @ 0x1803977C4
 * Callers:
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x180397BB0 (-Release@CFolder2Shim@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x18008CD1C (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CFolder2Shim *__fastcall CFolder2Shim::`scalar deleting destructor'(CFolder2Shim *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFolder2Shim::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)this + 6);
  CZeroInitNew::operator delete(this);
  return this;
}
