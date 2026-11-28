/*
 * XREFs of ??$Make@VCActivationTroubleshooterInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationTroubleshooterInstructions@DataModel@SystemSettings@@@12@XZ @ 0x1800CF1F4
 * Callers:
 *     ?CreateInstance@CActivationTroubleshooterInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D2D40 (-CreateInstance@CActivationTroubleshooterInstructions@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CActivationTroubleshooterInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D066C (--0CActivationTroubleshooterInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationTroubleshooterInstructions,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CActivationTroubleshooterInstructions *v2; // rax
  SystemSettings::DataModel::CActivationTroubleshooterInstructions *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationTroubleshooterInstructions *)operator new(
                                                                             0xF0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xF0uLL);
    v4 = SystemSettings::DataModel::CActivationTroubleshooterInstructions::CActivationTroubleshooterInstructions(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
