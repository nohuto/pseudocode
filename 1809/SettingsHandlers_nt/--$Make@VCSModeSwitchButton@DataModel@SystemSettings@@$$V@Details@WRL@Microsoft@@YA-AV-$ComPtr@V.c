/*
 * XREFs of ??$Make@VCSModeSwitchButton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSModeSwitchButton@DataModel@SystemSettings@@@12@XZ @ 0x180036C74
 * Callers:
 *     ?CreateInstance@CSModeSwitchButton@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800376E0 (-CreateInstance@CSModeSwitchButton@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSModeSwitchButton@DataModel@SystemSettings@@QEAA@XZ @ 0x180037088 (--0CSModeSwitchButton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSModeSwitchButton,>(__int64 *a1)
{
  SystemSettings::DataModel::CSModeSwitchButton *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CSModeSwitchButton *)operator new(
                                                          0xF8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CSModeSwitchButton::CSModeSwitchButton(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
