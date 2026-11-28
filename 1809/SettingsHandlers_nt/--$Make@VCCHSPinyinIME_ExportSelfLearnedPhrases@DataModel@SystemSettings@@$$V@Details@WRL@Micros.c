/*
 * XREFs of ??$Make@VCCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@@12@XZ @ 0x180122A00
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801393DC (-CreateInstance@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@QEAA@XZ @ 0x18012B6C8 (--0CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *)operator new(
                                                                              0x128uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::CCHSPinyinIME_ExportSelfLearnedPhrases(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
