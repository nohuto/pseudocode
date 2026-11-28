/*
 * XREFs of WINRT_SetEvent @ 0x180113226
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___::Invoke @ 0x18011FA20 (winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool___lambda_1.c)
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___::Invoke @ 0x1801DDB10 (winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows-.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_SetEvent(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
