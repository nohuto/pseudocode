/*
 * XREFs of ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237E30
 * Callers:
 *     _lambda_4be39fa1c6aef2d470e5be7e64e2331c_::_lambda_invoker_cdecl_ @ 0x180234B90 (_lambda_4be39fa1c6aef2d470e5be7e64e2331c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x1802364A8 (-CoInitializeEx@wil@@YA-AV-$unique_call@P6AXXZ$1-CoUninitialize@@YAXXZ$00@1@K@Z.c)
 *     ?_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z @ 0x180236E44 (-_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237010 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x1802380E4 (-_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StringFeedbackEngineInternal::_RunCapture(
        StringFeedbackEngineInternal *this,
        unsigned __int32 captureMode,
        HWND__ *ownerWindowHandle,
        HSTRING__ *screenshotFilePath)
{
  const char *v8; // r9
  bool m_call; // al
  __int64 result; // rax
  wil::unique_call<void (__cdecl*)(void),&CoUninitialize,1> coUninitialize; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  tagMSG msg; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v12 = -2LL;
  try
  {
    wil::CoInitializeEx(&coUninitialize, captureMode);
    StringFeedbackEngineInternal::_InitializeCapture(
      this,
      (Windows::Internal::Feedback::StringFeedbackCaptureMode)captureMode,
      ownerWindowHandle,
      screenshotFilePath);
    while ( StringFeedbackEngineInternal::_GetNextMessage(this, &msg) )
    {
      TranslateMessage(&msg);
      DispatchMessageW(&msg);
    }
    StringFeedbackEngineInternal::_TerminateCapture(this);
    m_call = coUninitialize.m_call;
    coUninitialize.m_call = 0;
    if ( m_call )
      CoUninitialize();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x105u,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                           v8);
  }
  return result;
}
