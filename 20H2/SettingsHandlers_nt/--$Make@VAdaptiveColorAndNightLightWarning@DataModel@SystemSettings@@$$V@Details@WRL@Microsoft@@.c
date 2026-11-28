/*
 * XREFs of ??$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@12@XZ @ 0x180051D28
 * Callers:
 *     ?CreateInstance@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004F260 (-CreateInstance@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18004F42C (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::AdaptiveColorAndNightLightWarning **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning,>(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning **a1)
{
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v2; // rax
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)operator new(
                                                                         0x1C8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
