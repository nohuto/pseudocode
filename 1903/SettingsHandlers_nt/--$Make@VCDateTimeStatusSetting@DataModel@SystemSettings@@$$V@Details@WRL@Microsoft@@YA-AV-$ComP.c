/*
 * XREFs of ??$Make@VCDateTimeStatusSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDateTimeStatusSetting@DataModel@SystemSettings@@@12@XZ @ 0x180135C4C
 * Callers:
 *     ?CreateInstance@CDateTimeStatusSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180137A00 (-CreateInstance@CDateTimeStatusSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDateTimeStatusSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180136E34 (--0CDateTimeStatusSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDateTimeStatusSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CDateTimeStatusSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDateTimeStatusSetting *)operator new(
                                                              0xF8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDateTimeStatusSetting::CDateTimeStatusSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
