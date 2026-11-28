/*
 * XREFs of ?StartCapture@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180234380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x1802343C0 (-StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StartCapture(
        PublicShellFeedbackBroker *this,
        HWND__ *ownerWindowHandle,
        const wchar_t *screenshotFilePath)
{
  HRESULT started; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  started = PublicShellFeedbackBroker::StartCaptureEx(
              this,
              ownerWindowHandle,
              screenshotFilePath,
              (STRING_FEEDBACK_KIND)-1);
  v4 = started;
  if ( started < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x15Cu,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      started);
  return v4;
}
