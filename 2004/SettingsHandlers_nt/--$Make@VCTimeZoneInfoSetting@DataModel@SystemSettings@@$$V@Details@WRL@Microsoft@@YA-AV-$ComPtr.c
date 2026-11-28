/*
 * XREFs of ??$Make@VCTimeZoneInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTimeZoneInfoSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E84BC
 * Callers:
 *     ?CreateInstance@CTimeZoneInfoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E5560 (-CreateInstance@CTimeZoneInfoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUIS.c)
 * Callees:
 *     ??0CTimeZoneInfoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E5C7C (--0CTimeZoneInfoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CTimeZoneInfoSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CTimeZoneInfoSetting,>(
        SystemSettings::DataModel::CTimeZoneInfoSetting **a1)
{
  SystemSettings::DataModel::CTimeZoneInfoSetting *v2; // rax
  SystemSettings::DataModel::CTimeZoneInfoSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CTimeZoneInfoSetting *)operator new(
                                                            0xF8uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CTimeZoneInfoSetting::CTimeZoneInfoSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
