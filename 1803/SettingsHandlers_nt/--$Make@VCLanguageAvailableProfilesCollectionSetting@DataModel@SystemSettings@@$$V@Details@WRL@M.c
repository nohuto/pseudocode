/*
 * XREFs of ??$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010C7C8
 * Callers:
 *     ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180041064 (-CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010DE98 (--0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *)operator new(
                                                                                   0x128uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CLanguageAvailableProfilesCollectionSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
