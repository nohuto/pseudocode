/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@VCKeyboardLayoutSelection@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAVCKeyboardLayoutSelection@DataModel@SystemSettings@@XZ @ 0x18003451C
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F85A0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CKeyboardLayoutSelection>>::operator SystemSettings::DataModel::CKeyboardLayoutSelection * *(
        _QWORD *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(*a1);
  return v1;
}
