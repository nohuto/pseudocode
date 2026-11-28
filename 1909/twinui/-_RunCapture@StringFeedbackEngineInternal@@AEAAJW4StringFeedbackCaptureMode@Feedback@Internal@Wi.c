/*
 * XREFs of ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180236AC0
 * Callers:
 *     _lambda_4be39fa1c6aef2d470e5be7e64e2331c_::_lambda_invoker_cdecl_ @ 0x180233820 (_lambda_4be39fa1c6aef2d470e5be7e64e2331c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x180235138 (-CoInitializeEx@wil@@YA-AV-$unique_call@P6AXXZ$1-CoUninitialize@@YAXXZ$00@1@K@Z.c)
 *     ?_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z @ 0x180235AD4 (-_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180235CA0 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236D74 (-_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StringFeedbackEngineInternal::_RunCapture(
        StringFeedbackEngineInternal *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  const char *v8; // r9
  char v9; // al
  __int64 result; // rax
  _BYTE v11[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = -2LL;
  try
  {
    wil::CoInitializeEx(v11);
    StringFeedbackEngineInternal::_InitializeCapture((DPI_AWARENESS_CONTEXT)a1, a2, a3, a4);
    while ( StringFeedbackEngineInternal::_GetNextMessage(a1, &Msg) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    StringFeedbackEngineInternal::_TerminateCapture(a1);
    v9 = v11[0];
    v11[0] = 0;
    if ( v9 )
      CoUninitialize();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                           v8);
  }
  return result;
}
