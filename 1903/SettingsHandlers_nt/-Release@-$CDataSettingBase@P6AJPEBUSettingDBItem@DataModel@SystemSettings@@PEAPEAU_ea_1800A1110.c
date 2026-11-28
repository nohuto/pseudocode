/*
 * XREFs of ?Release@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800A1110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::Release(
        __int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((volatile signed __int64 *)(a1 - 40));
}
