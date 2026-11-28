/*
 * XREFs of ??1?$handle_type@Uhandle_traits@winrt@@@winrt@@QAE@XZ @ 0x69983C42
 * Callers:
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_69a0d929bf3a90aaa8f9621905e5bca4___ @ 0x6998361B (winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Internal--System--Hos.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x69983AFF (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 * Callees:
 *     _WINRT_CloseHandle@4 @ 0x6997CF87 (_WINRT_CloseHandle@4.c)
 */

BOOL __thiscall winrt::handle_type<winrt::handle_traits>::~handle_type<winrt::handle_traits>(HANDLE *this)
{
  BOOL result; // eax

  if ( *this )
  {
    result = WINRT_CloseHandle(*this);
    *this = 0;
  }
  return result;
}
