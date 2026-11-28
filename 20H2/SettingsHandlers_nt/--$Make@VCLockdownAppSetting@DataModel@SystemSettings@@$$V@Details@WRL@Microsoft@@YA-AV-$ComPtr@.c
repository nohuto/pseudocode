/*
 * XREFs of ??$Make@VCLockdownAppSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockdownAppSetting@DataModel@SystemSettings@@@12@XZ @ 0x180168788
 * Callers:
 *     ?CreateInstance@CLockdownAppSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180166BD0 (-CreateInstance@CLockdownAppSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISe.c)
 * Callees:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180166C70 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLockdownAppSetting,>(_QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLockdownAppSetting::CLockdownAppSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &v3->Ptr;
  }
  return a1;
}
