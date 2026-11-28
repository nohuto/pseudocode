/*
 * XREFs of ?IsDeviceOffline@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044A40
 * Callers:
 *     ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801112F0 (-GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsDeviceOffline(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this)
{
  return *(_BYTE *)(qword_18046DDF8 + 32) == 0;
}
