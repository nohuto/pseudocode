/*
 * XREFs of ??$Make@VCAutomaticDSTAdjustSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutomaticDSTAdjustSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801121CC
 * Callers:
 *     ?CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180115660 (-CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180113D04 (--0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutomaticDSTAdjustSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAutomaticDSTAdjustSetting *)operator new(
                                                                  0x100uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAutomaticDSTAdjustSetting::CAutomaticDSTAdjustSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
