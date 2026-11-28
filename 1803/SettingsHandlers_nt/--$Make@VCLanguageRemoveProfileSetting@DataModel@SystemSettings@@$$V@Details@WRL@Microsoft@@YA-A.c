/*
 * XREFs of ??$Make@VCLanguageRemoveProfileSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageRemoveProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010CF80
 * Callers:
 *     ?CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801102DC (-CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010E860 (--0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageRemoveProfileSetting,>(__int64 a1)
{
  SystemSettings::DataModel::CLanguageRemoveProfileSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageRemoveProfileSetting *)operator new(
                                                                     0x110uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageRemoveProfileSetting::CLanguageRemoveProfileSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
