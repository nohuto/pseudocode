/*
 * XREFs of ??$Make@VCCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801262AC
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C4EC (-CreateInstance@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@SAJPEBGPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012DB9C (--0CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled *v2; // rax
  SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled *v3; // rbx
  __int64 IsWubiCodingForPinyinCandEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled *)operator new(
                                                                                    0x100uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsWubiCodingForPinyinCandEnabled = SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsWubiCodingForPinyinCandEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
