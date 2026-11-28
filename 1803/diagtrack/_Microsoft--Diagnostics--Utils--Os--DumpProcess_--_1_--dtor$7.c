/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$7 @ 0x1800A919E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 88));
}
