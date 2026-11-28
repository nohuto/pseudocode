/*
 * XREFs of ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1802311B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall FeedbackHubApp::GetPublisher(FeedbackHubApp *this, wchar_t **value)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, &this->publisher, value);
}
