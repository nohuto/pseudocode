/*
 * XREFs of ??$Make@VCAutomaticDSTAdjustSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutomaticDSTAdjustSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E7DE4
 * Callers:
 *     ?CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E4E40 (-CreateInstance@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E5914 (--0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CAutomaticDSTAdjustSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutomaticDSTAdjustSetting,>(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting **a1)
{
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting *v2; // rax
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAutomaticDSTAdjustSetting *)operator new(
                                                                  0x100uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAutomaticDSTAdjustSetting::CAutomaticDSTAdjustSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
