/*
 * XREFs of ??$Make@VCCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@@12@XZ @ 0x18011893C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012DD48 (-CreateInstance@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@QEAA@XZ @ 0x18012060C (--0CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey *)operator new(
                                                                                  0x108uLL,
                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::CCHSPinyinIME_NewCharacterBasedOnPhraseKey(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
