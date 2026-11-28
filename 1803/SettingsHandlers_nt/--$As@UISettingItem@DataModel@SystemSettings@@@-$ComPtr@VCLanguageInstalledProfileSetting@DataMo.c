/*
 * XREFs of ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EE58
 * Callers:
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113B0C (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageInstalledProfileSetting>::As<SystemSettings::DataModel::ISettingItem>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
           *(_QWORD *)a1 + 64LL,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
}
