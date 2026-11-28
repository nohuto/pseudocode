/*
 * XREFs of ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801B8454
 * Callers:
 *     ?CreateInstance@UndeterminedWarning@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B9D10 (-CreateInstance@UndeterminedWarning@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataMo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B8DE8 (--0UndeterminedWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::ContinuumSetting::UndeterminedWarning,>(__int64 *a1)
{
  SystemSettings::ContinuumSetting::UndeterminedWarning *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::ContinuumSetting::UndeterminedWarning *)operator new(
                                                                  0xF0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::ContinuumSetting::UndeterminedWarning::UndeterminedWarning(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
