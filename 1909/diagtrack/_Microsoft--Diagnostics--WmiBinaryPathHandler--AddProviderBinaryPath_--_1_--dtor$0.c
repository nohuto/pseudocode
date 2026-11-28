/*
 * XREFs of _Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath_::_1_::dtor$0 @ 0x1801B50F7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 72));
}
