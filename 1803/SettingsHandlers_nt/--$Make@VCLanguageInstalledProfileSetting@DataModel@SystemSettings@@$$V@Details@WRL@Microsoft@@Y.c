/*
 * XREFs of ??$Make@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003EF70
 * Callers:
 *     ?CreateInstance@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180041258 (-CreateInstance@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSetti.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageInstalledProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FBB8 (--0CLanguageInstalledProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageInstalledProfileSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::CLanguageInstalledProfileSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)operator new(
                                                                        0x1B8uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageInstalledProfileSetting::CLanguageInstalledProfileSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
