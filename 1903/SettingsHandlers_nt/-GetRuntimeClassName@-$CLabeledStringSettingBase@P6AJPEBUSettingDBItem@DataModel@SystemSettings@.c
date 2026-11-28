/*
 * XREFs of ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180046180
 * Callers:
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A1D50 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_1800A1D50.c)
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A1D60 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_1800A1D60.c)
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A1D70 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_1800A1D70.c)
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
