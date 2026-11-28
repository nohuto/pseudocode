/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800D50EC
 * Callers:
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_______::_2_::CompletionDelegate::Invoke @ 0x1800347E0 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_Windows--Medi_ea_1800347E0.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ @ 0x18003517C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     wil::details::ScopeExitFn__lambda_7536cc38558ab669cdd998f5b1c962ec___::_ScopeExitFn__lambda_7536cc38558ab669cdd998f5b1c962ec___ @ 0x18008EF68 (wil--details--ScopeExitFn__lambda_7536cc38558ab669cdd998f5b1c962ec___--_ScopeExitFn__lambda_7536.c)
 *     ??1CCoreKeyboardHandler@@UEAA@XZ @ 0x18008EF90 (--1CCoreKeyboardHandler@@UEAA@XZ.c)
 *     ?InitializationThreadProc@CCoreKeyboardHandler@@CAKPEAX@Z @ 0x1800908C0 (-InitializationThreadProc@CCoreKeyboardHandler@@CAKPEAX@Z.c)
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800EA63C (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 *     ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x18017FC40 (-s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AE1A0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x8E6,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
    __debugbreak();
  }
}
