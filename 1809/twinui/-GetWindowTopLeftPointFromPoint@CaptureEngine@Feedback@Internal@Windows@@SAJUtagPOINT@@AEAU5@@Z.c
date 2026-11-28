/*
 * XREFs of ?GetWindowTopLeftPointFromPoint@CaptureEngine@Feedback@Internal@Windows@@SAJUtagPOINT@@AEAU5@@Z @ 0x180223FAC
 * Callers:
 *     ?GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180222DC0 (-GetElementFromPoint@CaptureEngine@Feedback@Internal@Windows@@QEAAJUtagPOINT@@AEAV-$ComPtr@VStri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::Feedback::CaptureEngine::GetWindowTopLeftPointFromPoint(
        POINT a1,
        struct tagPOINT *a2)
{
  HWND v3; // rax
  __int64 v4; // rdx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = WindowFromPoint(a1);
  if ( !v3 )
  {
    v4 = 674LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  if ( !GetWindowRect(v3, &Rect) )
  {
    v4 = 675LL;
    goto LABEL_3;
  }
  a2->x = Rect.left;
  a2->y = Rect.top;
  return 0LL;
}
