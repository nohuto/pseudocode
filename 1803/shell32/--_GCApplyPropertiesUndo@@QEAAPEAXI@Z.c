/*
 * XREFs of ??_GCApplyPropertiesUndo@@QEAAPEAXI@Z @ 0x18020AE1C
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18020B9C0 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  CZeroInitNew::operator delete(this);
  return this;
}
