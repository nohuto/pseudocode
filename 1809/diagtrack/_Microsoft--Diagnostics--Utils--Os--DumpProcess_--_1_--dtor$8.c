/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$8 @ 0x1800C83A7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 112));
}
