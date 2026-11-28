/*
 * XREFs of ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ @ 0x1801026D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrayBatteryFlyoutExperienceManager::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release((CTrayMtcUvcFlyoutExperienceManager *)(a1 - 16));
}
