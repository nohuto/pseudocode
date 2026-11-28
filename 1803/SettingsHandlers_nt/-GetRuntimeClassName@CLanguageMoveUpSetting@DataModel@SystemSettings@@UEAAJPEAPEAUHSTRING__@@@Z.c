/*
 * XREFs of ?GetRuntimeClassName@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180043460
 * Callers:
 *     ?GetRuntimeClassName@CLanguageMoveUpSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F500 (-GetRuntimeClassName@CLanguageMoveUpSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CLanguageMoveUpSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F510 (-GetRuntimeClassName@CLanguageMoveUpSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@.c)
 *     ?GetRuntimeClassName@CLanguageMoveUpSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F520 (-GetRuntimeClassName@CLanguageMoveUpSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageMoveUpSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageMoveUpSetting", 0x2Fu, a2);
}
