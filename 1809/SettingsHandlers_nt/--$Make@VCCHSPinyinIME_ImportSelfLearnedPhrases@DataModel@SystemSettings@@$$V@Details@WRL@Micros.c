/*
 * XREFs of ??$Make@VCCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@@12@XZ @ 0x180122D90
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801397C8 (-CreateInstance@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@QEAA@XZ @ 0x18012BA20 (--0CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *)operator new(
                                                                              0x128uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::CCHSPinyinIME_ImportSelfLearnedPhrases(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
