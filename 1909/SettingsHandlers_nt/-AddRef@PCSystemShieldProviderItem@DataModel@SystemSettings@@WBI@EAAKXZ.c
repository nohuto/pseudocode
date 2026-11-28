/*
 * XREFs of ?AddRef@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800A43E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::AddRef(a1 - 24);
}
