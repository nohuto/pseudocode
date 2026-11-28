/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011858C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012D8C0 (-CreateInstance@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012036C (--0CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *v3; // rbx
  __int64 IsUModeEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *)operator new(
                                                                    0x100uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsUModeEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled::CCHSPinyinIME_IsUModeEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsUModeEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
