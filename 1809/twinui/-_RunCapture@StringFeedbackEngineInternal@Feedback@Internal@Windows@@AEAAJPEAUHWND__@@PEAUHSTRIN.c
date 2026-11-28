/*
 * XREFs of ?_RunCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021F7E4
 * Callers:
 *     _lambda_4324c71b9818835496a6ffb37db8b72a_::_lambda_invoker_cdecl_ @ 0x18021AA50 (_lambda_4324c71b9818835496a6ffb37db8b72a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z @ 0x18021E784 (-_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ @ 0x18021F930 (-_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_RunCapture(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        HWND a2,
        HSTRING a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v8; // eax
  MSG Msg; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = CoInitializeEx(0LL, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = Windows::Internal::Feedback::StringFeedbackEngineInternal::_InitializeCapture(this, a2, a3);
    v7 = v8;
    if ( v8 >= 0 )
    {
      while ( Windows::Internal::Feedback::StringFeedbackEngineInternal::_GetNextMessage(this, &Msg) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      Windows::Internal::Feedback::StringFeedbackEngineInternal::_TerminateCapture(this);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v8);
    }
    CoUninitialize();
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
