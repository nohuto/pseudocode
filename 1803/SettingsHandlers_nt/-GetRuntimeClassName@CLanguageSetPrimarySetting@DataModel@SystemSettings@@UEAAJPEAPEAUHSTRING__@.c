/*
 * XREFs of ?GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180111E30
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F560 (-GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F570 (-GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F580 (-GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSetPrimarySetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageSetPrimarySetting", 0x33u, a2);
}
