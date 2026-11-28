/*
 * XREFs of _Microsoft::Diagnostics::ManagedHostFullClr::Initialize_::_1_::dtor$1 @ 0x1800F9477
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::ManagedHostFullClr::Initialize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 72));
}
