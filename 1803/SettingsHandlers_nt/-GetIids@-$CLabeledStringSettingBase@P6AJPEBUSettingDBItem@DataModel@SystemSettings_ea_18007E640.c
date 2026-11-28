/*
 * XREFs of ?GetIids@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18007E640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::GetIids(
           (SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton *)(a1 - 24),
           a2,
           a3);
}
