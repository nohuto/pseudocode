/*
 * XREFs of ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18021BDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetExeName(FeedbackHubApp *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, (FeedbackHubApp *)((char *)this + 48), a2);
}
