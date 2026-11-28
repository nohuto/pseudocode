/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800493B0
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004DF6C (-CreateInstance@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??0CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B92C (--0CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled *v3; // rbx
  __int64 IsLiveStickerEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled *)operator new(
                                                                          0x100uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsLiveStickerEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::CCHSPinyinIME_IsLiveStickerEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsLiveStickerEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
