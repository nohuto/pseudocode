/*
 * XREFs of ??$Make@VCOptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@@12@XZ @ 0x180173B14
 * Callers:
 *     ?CreateInstance@COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18016D340 (-CreateInstance@COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x1801728F4 (--0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::COptionalFeaturesInstallableEmpty **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesInstallableEmpty,>(
        SystemSettings::DataModel::COptionalFeaturesInstallableEmpty **a1)
{
  SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *v2; // rax
  SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *)operator new(
                                                                         0xF0uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::COptionalFeaturesInstallableEmpty(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
