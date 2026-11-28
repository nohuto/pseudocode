/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache_::_1_::dtor$0 @ 0x18004EB1D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetWindowsAccountHashFromCache_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 56));
}
