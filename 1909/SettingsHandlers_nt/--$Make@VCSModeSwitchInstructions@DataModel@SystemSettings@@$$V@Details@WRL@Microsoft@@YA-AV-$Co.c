/*
 * XREFs of ??$Make@VCSModeSwitchInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSModeSwitchInstructions@DataModel@SystemSettings@@@12@XZ @ 0x180046E1C
 * Callers:
 *     ?CreateInstance@CSModeSwitchInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180047820 (-CreateInstance@CSModeSwitchInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSModeSwitchInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x1800471E0 (--0CSModeSwitchInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSModeSwitchInstructions,>(__int64 *a1)
{
  SystemSettings::DataModel::CSModeSwitchInstructions *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CSModeSwitchInstructions *)operator new(
                                                                0xF0uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CSModeSwitchInstructions::CSModeSwitchInstructions(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
