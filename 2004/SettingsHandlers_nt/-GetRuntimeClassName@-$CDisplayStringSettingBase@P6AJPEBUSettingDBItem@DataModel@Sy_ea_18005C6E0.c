/*
 * XREFs of ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18005C6E0
 * Callers:
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18005C5F0 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18005C610 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18005C610.c)
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18005C640 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18005C640.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CDisplayStringSetting", 0x2Eu, a2);
}
