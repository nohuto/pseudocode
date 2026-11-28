/*
 * XREFs of ?GetRuntimeClassName@CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180043440
 * Callers:
 *     ?GetRuntimeClassName@CLanguageMoveDownSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F4D0 (-GetRuntimeClassName@CLanguageMoveDownSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@CLanguageMoveDownSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F4E0 (-GetRuntimeClassName@CLanguageMoveDownSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@CLanguageMoveDownSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F4F0 (-GetRuntimeClassName@CLanguageMoveDownSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageMoveDownSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageMoveDownSetting", 0x31u, a2);
}
