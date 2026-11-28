/*
 * XREFs of ?AddRef@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180084AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CLanguageMoveUpSetting::AddRef((SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 40));
}
