/*
 * XREFs of ??_GCApplyPropertiesUndo@@QEAAPEAXI@Z @ 0x18025A68C
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18025B354 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CApplyPropertiesUndo *__fastcall CApplyPropertiesUndo::`scalar deleting destructor'(CApplyPropertiesUndo *this)
{
  if ( *(_DWORD *)this )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
      *((_QWORD *)this + 1),
      *((_QWORD *)this + 2),
      *((unsigned int *)this + 1));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  operator delete(this);
  return this;
}
