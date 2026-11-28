/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801177B8
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012CE34 (-CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18011FD54 (--0CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *v3; // rbx
  __int64 IsCloudCandidateEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *)operator new(
                                                                             0x100uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsCloudCandidateEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::CCHSPinyinIME_IsCloudCandidateEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsCloudCandidateEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
