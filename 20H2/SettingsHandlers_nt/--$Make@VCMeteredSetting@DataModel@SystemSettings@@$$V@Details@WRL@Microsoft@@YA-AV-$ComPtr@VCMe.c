/*
 * XREFs of ??$Make@VCMeteredSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMeteredSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801516A8
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801505F0 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801506AC (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CMeteredSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMeteredSetting,>(
        SystemSettings::DataModel::CMeteredSetting **a1)
{
  SystemSettings::DataModel::CMeteredSetting *v2; // rax
  SystemSettings::DataModel::CMeteredSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMeteredSetting *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CMeteredSetting::CMeteredSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CMeteredSetting *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
