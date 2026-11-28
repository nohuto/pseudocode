/*
 * XREFs of ?GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z @ 0x180238820
 * Callers:
 *     ?StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x1802355F0 (-StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@W.c)
 *     ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180244CDC (-TakeScreenshot@@YA-AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEA.c)
 * Callees:
 *     <none>
 */

HWND __fastcall GetTopLevelWindowHandle(HWND a1)
{
  HWND v1; // rbx
  HWND Ancestor; // rax

  v1 = a1;
  Ancestor = GetAncestor(a1, 2u);
  if ( Ancestor )
    return Ancestor;
  return v1;
}
