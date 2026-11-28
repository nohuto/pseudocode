/*
 * XREFs of ?GetTrustLevel@CSlideshowFolder@Personalization@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180018590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetTrustLevel(__int64 a1)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetTrustLevel(a1 - 24);
}
