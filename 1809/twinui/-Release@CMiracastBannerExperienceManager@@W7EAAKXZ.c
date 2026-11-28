/*
 * XREFs of ?Release@CMiracastBannerExperienceManager@@W7EAAKXZ @ 0x1800B4C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMiracastBannerExperienceManager::Release(__int64 a1)
{
  return CReplaceAppointmentOperation::Release((CReplaceAppointmentOperation *)(a1 - 8));
}
