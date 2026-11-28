/*
 * XREFs of ??$Make@VCCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@@12@XZ @ 0x180049104
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004DD44 (-CreateInstance@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B724 (--0CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion *)operator new(
                                                                      0x110uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::CCHSPinyinIME_ChangeImeVersion(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
