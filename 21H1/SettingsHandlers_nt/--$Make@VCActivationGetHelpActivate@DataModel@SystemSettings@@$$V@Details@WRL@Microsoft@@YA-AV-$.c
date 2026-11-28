/*
 * XREFs of ??$Make@VCActivationGetHelpActivate@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationGetHelpActivate@DataModel@SystemSettings@@@12@XZ @ 0x18008A0A8
 * Callers:
 *     ?CreateInstance@CActivationGetHelpActivate@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007F590 (-CreateInstance@CActivationGetHelpActivate@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CActivationGetHelpActivate@DataModel@SystemSettings@@QEAA@XZ @ 0x1800842E8 (--0CActivationGetHelpActivate@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationGetHelpActivate,>(_QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *HelpActivate; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    HelpActivate = SystemSettings::DataModel::CActivationGetHelpActivate::CActivationGetHelpActivate(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &HelpActivate->Ptr;
  }
  return a1;
}
