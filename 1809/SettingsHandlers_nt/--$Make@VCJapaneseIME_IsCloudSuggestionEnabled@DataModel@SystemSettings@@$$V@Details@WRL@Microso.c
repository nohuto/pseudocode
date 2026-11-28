/*
 * XREFs of ??$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801278C0
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D6D0 (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012EBE8 (--0CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *v2; // rax
  SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *v3; // rbx
  __int64 IsCloudSuggestionEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *)operator new(
                                                                             0x108uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsCloudSuggestionEnabled = SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CJapaneseIME_IsCloudSuggestionEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsCloudSuggestionEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
