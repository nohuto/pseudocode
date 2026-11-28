/*
 * XREFs of ??$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x180038994
 * Callers:
 *     ?CreateInstance@CHighContrastActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180038C00 (-CreateInstance@CHighContrastActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180038A78 (--0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastActiveSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CHighContrastActiveSetting *v2; // rax
  __int64 active; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CHighContrastActiveSetting *)operator new(
                                                                  0xF0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    active = SystemSettings::DataModel::CHighContrastActiveSetting::CHighContrastActiveSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = active;
  }
  return a1;
}
