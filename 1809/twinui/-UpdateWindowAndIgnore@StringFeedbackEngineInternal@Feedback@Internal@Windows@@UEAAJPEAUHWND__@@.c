/*
 * XREFs of ?UpdateWindowAndIgnore@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJPEAUHWND__@@IIIIE@Z @ 0x18021E670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::UpdateWindowAndIgnore(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        HWND a2,
        int a3,
        int a4,
        int nWidth,
        unsigned int nHeight,
        unsigned __int8 a7)
{
  const char *v10; // r9
  __int64 v11; // rdx
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !GetWindowRect(a2, &Rect) )
  {
    v11 = 216LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v11,
             (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
             v10);
  }
  if ( !MoveWindow(a2, a3, a4, nWidth, nHeight, 0) )
  {
    v11 = 217LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v11,
             (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
             v10);
  }
  if ( !ShowWindow(a2, a7 != 0 ? 5 : 0) )
  {
    v11 = 218LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v11,
             (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
             v10);
  }
  if ( !UpdateWindow(a2) )
  {
    v11 = 219LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v11,
             (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
             v10);
  }
  return 0LL;
}
