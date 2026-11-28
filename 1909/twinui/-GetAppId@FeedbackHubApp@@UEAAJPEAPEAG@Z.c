/*
 * XREFs of ?GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18022F730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetAppId(FeedbackHubApp *this, unsigned __int16 **a2)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, (FeedbackHubApp *)((char *)this + 32), a2);
}
