/*
 * XREFs of ?GetRuntimeClassName@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800188A0
 * Callers:
 *     ?GetRuntimeClassName@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800184F0 (-GetRuntimeClassName@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUI.c)
 *     ?GetRuntimeClassName@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180018590 (-GetRuntimeClassName@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSetti_ea_180018590.c)
 *     ?GetRuntimeClassName@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800188D0 (-GetRuntimeClassName@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSetti_ea_1800188D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CDataSetting", 0x25u, a2);
}
