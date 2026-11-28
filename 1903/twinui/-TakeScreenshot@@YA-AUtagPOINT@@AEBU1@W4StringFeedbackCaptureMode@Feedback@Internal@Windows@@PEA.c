/*
 * XREFs of ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180245F4C
 * Callers:
 *     ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023B7B0 (-TryGetElementFromPoint@CaptureEngine@@UEBA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Wi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z @ 0x180239B90 (-GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z.c)
 *     ?TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18024602C (-TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z.c)
 */

tagPOINT __fastcall TakeScreenshot(
        const tagPOINT *coordinates,
        Windows::Internal::Feedback::StringFeedbackCaptureMode captureMode,
        HSTRING__ *path)
{
  HWND v5; // rax
  HWND TopLevelWindowHandle; // rbx
  const char *v7; // r9
  tagRECT windowRect; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = WindowFromPoint(*coordinates);
  if ( !v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x53u,
      "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      -2147467259);
    __debugbreak();
  }
  TopLevelWindowHandle = GetTopLevelWindowHandle(v5);
  TakeScreenshotInternal(TopLevelWindowHandle, path);
  if ( captureMode != StringFeedbackCaptureMode_Full )
    return 0LL;
  if ( !GetWindowRect(TopLevelWindowHandle, &windowRect) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0x5Du,
      "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      v7);
    __debugbreak();
  }
  return *(tagPOINT *)&windowRect.left;
}
