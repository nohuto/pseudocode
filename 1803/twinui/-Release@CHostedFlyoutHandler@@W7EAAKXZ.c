/*
 * XREFs of ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x1800669A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CHostedFlyoutHandler::Release(__int64 a1)
{
  return CExpansionExperienceManager::Release((CExpansionExperienceManager *)(a1 - 8));
}
