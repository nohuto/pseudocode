/*
 * XREFs of ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0740
 * Callers:
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180082D60 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180082D70 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180082D80 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CNonDBLabeledStringSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CNonDBLabeledStringSetting", 0x33u, a2);
}
