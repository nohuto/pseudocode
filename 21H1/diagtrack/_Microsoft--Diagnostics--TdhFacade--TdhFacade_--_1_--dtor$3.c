/*
 * XREFs of _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$3 @ 0x1802C97CA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(*(_QWORD *)(a2 + 80) + 136LL));
}
