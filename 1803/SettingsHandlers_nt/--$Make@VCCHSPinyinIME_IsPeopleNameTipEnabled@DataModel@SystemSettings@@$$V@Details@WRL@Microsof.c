/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180118004
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012D488 (-CreateInstance@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801200FC (--0CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *v3; // rbx
  __int64 IsPeopleNameTipEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *)operator new(
                                                                            0x100uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsPeopleNameTipEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled::CCHSPinyinIME_IsPeopleNameTipEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsPeopleNameTipEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
