/*
 * XREFs of ??$Make@VCOptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@@12@XZ @ 0x180173A7C
 * Callers:
 *     ?CreateInstance@COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18016D2A0 (-CreateInstance@COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??0COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x180172714 (--0COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::COptionalFeaturesHistoryEmpty **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesHistoryEmpty,>(
        SystemSettings::DataModel::COptionalFeaturesHistoryEmpty **a1)
{
  SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *v2; // rax
  SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *)operator new(
                                                                     0xF0uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::COptionalFeaturesHistoryEmpty(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
