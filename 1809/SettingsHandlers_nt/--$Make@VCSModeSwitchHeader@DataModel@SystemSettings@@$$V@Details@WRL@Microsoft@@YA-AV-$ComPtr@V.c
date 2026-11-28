/*
 * XREFs of ??$Make@VCSModeSwitchHeader@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSModeSwitchHeader@DataModel@SystemSettings@@@12@XZ @ 0x180036D58
 * Callers:
 *     ?CreateInstance@CSModeSwitchHeader@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180037790 (-CreateInstance@CSModeSwitchHeader@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSModeSwitchHeader@DataModel@SystemSettings@@QEAA@XZ @ 0x180037150 (--0CSModeSwitchHeader@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSModeSwitchHeader,>(__int64 *a1)
{
  SystemSettings::DataModel::CSModeSwitchHeader *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CSModeSwitchHeader *)operator new(
                                                          0xF0uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CSModeSwitchHeader::CSModeSwitchHeader(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
