/*
 * XREFs of ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010C6E0
 * Callers:
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2040 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2050 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2060 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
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
