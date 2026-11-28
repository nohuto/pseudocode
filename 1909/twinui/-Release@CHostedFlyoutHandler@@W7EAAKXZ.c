/*
 * XREFs of ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x1800CD220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedFlyoutHandler::Release(__int64 a1)
{
  return CExpansionExperienceManager::Release((CExpansionExperienceManager *)(a1 - 8));
}
