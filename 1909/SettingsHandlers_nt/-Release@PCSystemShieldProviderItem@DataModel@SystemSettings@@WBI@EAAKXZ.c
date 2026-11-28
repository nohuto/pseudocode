/*
 * XREFs of ?Release@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800A4510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release(a1 - 24);
}
