/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___::Invoke @ 0x18011FA20
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_SetEvent @ 0x180113226 (WINRT_SetEvent.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948___::Invoke(
        __int64 a1)
{
  WINRT_SetEvent(*(HANDLE *)(a1 + 8));
  return 0LL;
}
