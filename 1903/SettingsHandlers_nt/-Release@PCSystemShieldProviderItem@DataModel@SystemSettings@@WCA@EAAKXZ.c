/*
 * XREFs of ?Release@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x1800A3FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((volatile signed __int64 *)(a1 - 32));
}
