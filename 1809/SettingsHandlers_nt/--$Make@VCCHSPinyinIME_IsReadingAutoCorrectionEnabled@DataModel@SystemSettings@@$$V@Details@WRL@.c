/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180123A14
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013A138 (-CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012C00C (--0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *v3; // rbx
  __int64 IsReadingAutoCorrectionEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *)operator new(
                                                                                    0x100uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsReadingAutoCorrectionEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::CCHSPinyinIME_IsReadingAutoCorrectionEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsReadingAutoCorrectionEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
