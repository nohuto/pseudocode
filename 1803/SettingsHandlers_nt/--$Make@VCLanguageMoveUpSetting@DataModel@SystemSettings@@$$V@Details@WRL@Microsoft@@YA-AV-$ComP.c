/*
 * XREFs of ??$Make@VCLanguageMoveUpSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageMoveUpSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003F2D4
 * Callers:
 *     ?CreateInstance@CLanguageMoveUpSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18004153C (-CreateInstance@CLanguageMoveUpSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageMoveUpSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180040010 (--0CLanguageMoveUpSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageMoveUpSetting,>(__int64 a1)
{
  SystemSettings::DataModel::CLanguageMoveUpSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageMoveUpSetting *)operator new(
                                                              0x110uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageMoveUpSetting::CLanguageMoveUpSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
