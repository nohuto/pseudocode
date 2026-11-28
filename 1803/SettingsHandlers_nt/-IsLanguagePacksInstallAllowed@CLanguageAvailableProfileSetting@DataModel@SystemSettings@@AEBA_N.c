/*
 * XREFs of ?IsLanguagePacksInstallAllowed@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044B50
 * Callers:
 *     ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801112F0 (-GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsLanguagePacksInstallAllowed(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this)
{
  bool result; // al

  result = 0;
  if ( !CLanguageSettings::s_fIsLanguageGroupPolicyEnabled )
    return !CLanguageSettings::s_fIsSingleLanguageSKU;
  return result;
}
