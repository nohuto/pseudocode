/*
 * XREFs of ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801E39F8
 * Callers:
 *     ?CreateInstance@WDIWarning@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801E5210 (-CreateInstance@WDIWarning@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E4348 (--0WDIWarning@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::ContinuumSetting::WDIWarning,>(__int64 *a1)
{
  SystemSettings::ContinuumSetting::WDIWarning *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::ContinuumSetting::WDIWarning *)operator new(
                                                         0xF0uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::ContinuumSetting::WDIWarning::WDIWarning(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
