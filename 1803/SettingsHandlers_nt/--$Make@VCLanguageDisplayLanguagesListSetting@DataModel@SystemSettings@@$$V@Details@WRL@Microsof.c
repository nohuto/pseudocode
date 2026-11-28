/*
 * XREFs of ??$Make@VCLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003EE98
 * Callers:
 *     ?CreateInstance@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800411B0 (-CreateInstance@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FAE0 (--0CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)operator new(
                                                                            0x170uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::CLanguageDisplayLanguagesListSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
