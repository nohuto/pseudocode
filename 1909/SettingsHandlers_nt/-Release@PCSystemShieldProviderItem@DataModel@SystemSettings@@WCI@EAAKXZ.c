/*
 * XREFs of ?Release@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800A4530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release(a1 - 40);
}
