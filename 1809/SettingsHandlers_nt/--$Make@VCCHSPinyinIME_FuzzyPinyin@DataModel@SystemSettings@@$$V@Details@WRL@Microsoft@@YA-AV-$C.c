/*
 * XREFs of ??$Make@VCCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@@12@XZ @ 0x180122BC8
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180139578 (-CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@QEAA@XZ @ 0x18012B84C (--0CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin,>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *)operator new(
                                                                 0x108uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::CCHSPinyinIME_FuzzyPinyin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
