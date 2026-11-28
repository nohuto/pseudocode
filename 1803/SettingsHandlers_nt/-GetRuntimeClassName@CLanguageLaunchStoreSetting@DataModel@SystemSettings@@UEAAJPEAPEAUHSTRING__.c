/*
 * XREFs of ?GetRuntimeClassName@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180043420
 * Callers:
 *     ?GetRuntimeClassName@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F4A0 (-GetRuntimeClassName@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F4B0 (-GetRuntimeClassName@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F4C0 (-GetRuntimeClassName@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageLaunchStoreSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageLaunchStoreSetting", 0x34u, a2);
}
