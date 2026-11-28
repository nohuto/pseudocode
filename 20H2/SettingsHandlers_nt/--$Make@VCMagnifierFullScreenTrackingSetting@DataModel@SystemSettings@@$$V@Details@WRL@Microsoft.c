/*
 * XREFs of ??$Make@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@@12@XZ @ 0x180071820
 * Callers:
 *     ?CreateInstance@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006F530 (-CreateInstance@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FF20 (--0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting,>(
        SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting **a1)
{
  SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *v2; // rax
  SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *)operator new(
                                                                           0x128uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::CMagnifierFullScreenTrackingSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
