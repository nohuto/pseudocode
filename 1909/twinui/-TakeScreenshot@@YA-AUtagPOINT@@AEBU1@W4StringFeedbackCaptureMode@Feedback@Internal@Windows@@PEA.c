/*
 * XREFs of ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180244CDC
 * Callers:
 *     ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023A440 (-TryGetElementFromPoint@CaptureEngine@@UEBA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Wi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z @ 0x180238820 (-GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z.c)
 *     ?TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180244DBC (-TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall TakeScreenshot(POINT *a1, int a2, HSTRING a3)
{
  HWND v5; // rax
  HWND TopLevelWindowHandle; // rbx
  const char *v7; // r9
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = WindowFromPoint(*a1);
  if ( !v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  TopLevelWindowHandle = GetTopLevelWindowHandle(v5);
  TakeScreenshotInternal(TopLevelWindowHandle, a3);
  if ( a2 != 2 )
    return 0LL;
  if ( !GetWindowRect(TopLevelWindowHandle, &Rect) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      v7);
    __debugbreak();
  }
  return *(_QWORD *)&Rect.left;
}
