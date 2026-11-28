/*
 * XREFs of ?AddRef@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18007E5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::AddRef(
        __int64 a1)
{
  return SystemSettings::DataModel::CLanguageMoveUpSetting::AddRef((SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 24));
}
