/*
 * XREFs of ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x18025A604
 * Callers:
 *     ??_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z @ 0x18025A700 (--_GCApplyPropertiesUndoUnit@@UEAAPEAXI@Z.c)
 *     ??_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z @ 0x18025A740 (--_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z.c)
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
