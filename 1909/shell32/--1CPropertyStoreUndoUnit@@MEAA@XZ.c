/*
 * XREFs of ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x180259C84
 * Callers:
 *     ??_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z @ 0x180259D80 (--_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z.c)
 *     ??_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z @ 0x180259DC0 (--_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(CPropertyStoreUndoUnit *this)
{
  *(_QWORD *)this = &CPropertyStoreUndoUnit::`vftable'{for `IPersist'};
  *((_QWORD *)this + 1) = &CPropertyStoreUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CPropertyStoreUndoUnit::`vftable'{for `IShellUndoUnit'};
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 7);
}
