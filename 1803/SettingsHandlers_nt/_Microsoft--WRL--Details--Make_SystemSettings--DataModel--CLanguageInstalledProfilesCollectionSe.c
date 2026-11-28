/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting__::_1_::dtor$0 @ 0x18010CE56
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18010ECEC (--1-$ComPtr@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@WRL@Microsof.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting>::~ComPtr<SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
