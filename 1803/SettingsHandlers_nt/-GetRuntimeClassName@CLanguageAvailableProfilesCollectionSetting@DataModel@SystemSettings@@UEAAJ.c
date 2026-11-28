/*
 * XREFs of ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180111D70
 * Callers:
 *     ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F350 (-GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F360 (-GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F370 (-GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WCA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageAvailableProfilesCollectionSetting",
           0x44u,
           a2);
}
