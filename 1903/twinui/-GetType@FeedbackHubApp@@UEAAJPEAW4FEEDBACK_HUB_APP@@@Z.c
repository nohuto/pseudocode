/*
 * XREFs of ?GetType@FeedbackHubApp@@UEAAJPEAW4FEEDBACK_HUB_APP@@@Z @ 0x1800912F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetType(EDPPopupCommand *this, unsigned int *puID)
{
  *puID = this->_uCommandId;
  return 0LL;
}
