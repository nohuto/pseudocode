/*
 * XREFs of ?_ShutdownCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJXZ @ 0x18021F8E0
 * Callers:
 *     ?StopCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJXZ @ 0x18021E4B0 (-StopCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJXZ.c)
 *     ?_KeyboardHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z @ 0x18021EEF0 (-_KeyboardHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_ShutdownCapture(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( PostThreadMessageW(*((_DWORD *)this + 22), 0x12u, 0LL, 0LL) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastErrorMsg(
             retaddr,
             (void *)0x1BD,
             (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
             "Could nost post a quit message to capture thread loop.",
             a5);
}
