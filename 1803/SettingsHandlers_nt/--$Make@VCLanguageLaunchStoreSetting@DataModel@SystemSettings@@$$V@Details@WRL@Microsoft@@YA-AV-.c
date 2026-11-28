/*
 * XREFs of ??$Make@VCLanguageLaunchStoreSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageLaunchStoreSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003F120
 * Callers:
 *     ?CreateInstance@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x18004144C (-CreateInstance@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageLaunchStoreSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FE88 (--0CLanguageLaunchStoreSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageLaunchStoreSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CLanguageLaunchStoreSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageLaunchStoreSetting *)operator new(
                                                                   0xF8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageLaunchStoreSetting::CLanguageLaunchStoreSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
