/*
 * XREFs of ??$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180112420
 * Callers:
 *     ?CreateInstance@CAdvertisingIdEnabled@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801125A0 (-CreateInstance@CAdvertisingIdEnabled@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180112504 (--0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAdvertisingIdEnabled,>(__int64 *a1)
{
  SystemSettings::DataModel::CAdvertisingIdEnabled *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAdvertisingIdEnabled *)operator new(
                                                             0xD8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAdvertisingIdEnabled::CAdvertisingIdEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
