/*
 * XREFs of ??$Make@VCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@@12@XZ @ 0x180124824
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013ADFC (-CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@QEAA@XZ @ 0x18012C8D0 (--0CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *)operator new(
                                                                    0x110uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::CCHSPinyinIME_RestoreDefault(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
