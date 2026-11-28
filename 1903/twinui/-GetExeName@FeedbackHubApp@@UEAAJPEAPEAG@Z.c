/*
 * XREFs of ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180230CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall FeedbackHubApp::GetExeName(FeedbackHubApp *this, wchar_t **value)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, &this->exeName, value);
}
