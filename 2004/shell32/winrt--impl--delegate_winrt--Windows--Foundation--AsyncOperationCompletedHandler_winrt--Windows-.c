/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___::Invoke @ 0x1801DDB10
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_SetEvent @ 0x180113226 (WINRT_SetEvent.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199___::Invoke(
        __int64 a1)
{
  WINRT_SetEvent(*(HANDLE *)(a1 + 8));
  return 0LL;
}
