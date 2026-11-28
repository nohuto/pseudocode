/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor$4 @ 0x18004E5AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 56));
}
