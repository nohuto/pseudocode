/*
 * XREFs of ??$Make@VCCHSWubiIME_LanguageBar@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_LanguageBar@DataModel@SystemSettings@@@12@XZ @ 0x18011A864
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012F8B4 (-CreateInstance@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ @ 0x180121C94 (--0CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_LanguageBar,>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_LanguageBar *v2; // rax
  SystemSettings::DataModel::CCHSWubiIME_LanguageBar *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_LanguageBar *)operator new(
                                                               0x100uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    v4 = SystemSettings::DataModel::CCHSWubiIME_LanguageBar::CCHSWubiIME_LanguageBar(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
