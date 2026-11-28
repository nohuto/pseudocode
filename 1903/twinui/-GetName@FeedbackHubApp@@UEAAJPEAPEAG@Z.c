/*
 * XREFs of ?GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180231190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall FeedbackHubApp::GetName(FeedbackHubApp *this, wchar_t **value)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, &this->displayName, value);
}
