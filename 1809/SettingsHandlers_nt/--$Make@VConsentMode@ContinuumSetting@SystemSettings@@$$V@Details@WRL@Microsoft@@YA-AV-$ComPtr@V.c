/*
 * XREFs of ??$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VConsentMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801E34A0
 * Callers:
 *     ?CreateInstance@ConsentMode@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801E4D30 (-CreateInstance@ConsentMode@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E3DB0 (--0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::ContinuumSetting::ConsentMode,>(__int64 *a1)
{
  SystemSettings::ContinuumSetting::ConsentMode *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::ContinuumSetting::ConsentMode *)operator new(
                                                          0x128uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::ContinuumSetting::ConsentMode::ConsentMode(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
