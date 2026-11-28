/*
 * XREFs of ??1?$ComPtr@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18010ECEC
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting__::_1_::dtor$0 @ 0x18010CE56 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSe.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::CreateInstance_::_1_::dtor$0 @ 0x180110237 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--CreateInstance_--_1_--d.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting>::~ComPtr<SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 96) + 16LL))(result + 96);
  }
  return result;
}
