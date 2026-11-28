/*
 * XREFs of ?GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z @ 0x180239B90
 * Callers:
 *     ?StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180236960 (-StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@W.c)
 *     ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180245F4C (-TakeScreenshot@@YA-AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEA.c)
 * Callees:
 *     <none>
 */

HWND __fastcall GetTopLevelWindowHandle(HWND windowHandle)
{
  HWND v1; // rbx
  HWND Ancestor; // rax

  v1 = windowHandle;
  Ancestor = GetAncestor(windowHandle, 2u);
  if ( Ancestor )
    return Ancestor;
  return v1;
}
