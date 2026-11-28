/*
 * XREFs of ??$Make@VCJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@@12@XZ @ 0x180127BA8
 * Callers:
 *     ?CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D8EC (-CreateInstance@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@QEAA@XZ @ 0x18012ED2C (--0CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode *)operator new(
                                                                       0x130uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::CJapaneseIME_Kana10KeyInputMode(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
