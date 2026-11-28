/*
 * XREFs of ??$Make@VCLanguageMoveDownSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageMoveDownSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003F1F8
 * Callers:
 *     ?CreateInstance@CLanguageMoveDownSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800414B4 (-CreateInstance@CLanguageMoveDownSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageMoveDownSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FF2C (--0CLanguageMoveDownSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageMoveDownSetting,>(__int64 a1)
{
  SystemSettings::DataModel::CLanguageMoveDownSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageMoveDownSetting *)operator new(
                                                                0x110uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageMoveDownSetting::CLanguageMoveDownSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
