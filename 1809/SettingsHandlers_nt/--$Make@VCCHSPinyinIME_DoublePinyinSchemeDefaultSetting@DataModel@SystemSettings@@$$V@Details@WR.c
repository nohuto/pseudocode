/*
 * XREFs of ??$Make@VCCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@@12@XZ @ 0x180121830
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801380D0 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@SAJPEBG.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18012A7E8 (--0CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting *)operator new(
                                                                                      0x108uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
