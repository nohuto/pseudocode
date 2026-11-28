/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180123634
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139E58 (-CreateInstance@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@SAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012BE5C (--0CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled *v3; // rbx
  __int64 IsOpenEmoticonSymbolViewKeyEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled *)operator new(
                                                                                        0x100uLL,
                                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsOpenEmoticonSymbolViewKeyEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsOpenEmoticonSymbolViewKeyEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
