/*
 * XREFs of ??$Make@VCCHSPinyinIME_EUDP@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDP@DataModel@SystemSettings@@@12@XZ @ 0x180121F50
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138970 (-CreateInstance@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_EUDP@DataModel@SystemSettings@@QEAA@XZ @ 0x18012ADE8 (--0CCHSPinyinIME_EUDP@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_EUDP,>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDP *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_EUDP *)operator new(
                                                          0x108uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_EUDP::CCHSPinyinIME_EUDP(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
