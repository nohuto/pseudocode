/*
 * XREFs of ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008BB90
 * Callers:
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18008BB70 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18008BB80 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18008BB80.c)
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18008BBC0 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18008BBC0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLabeledStringSetting", 0x2Eu, a2);
}
