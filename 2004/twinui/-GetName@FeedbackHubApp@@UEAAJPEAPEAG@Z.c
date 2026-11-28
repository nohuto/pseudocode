/*
 * XREFs of ?GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18021C2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetName(FeedbackHubApp *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, (FeedbackHubApp *)((char *)this + 24), a2);
}
