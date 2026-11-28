/*
 * XREFs of ??$Make@VCJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18004A4D8
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004F024 (-CreateInstance@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??0CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18004C734 (--0CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *v2; // rax
  SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *v3; // rbx
  __int64 IsToolBarEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *)operator new(
                                                                     0x108uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsToolBarEnabled = SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::CJapaneseIME_IsToolBarEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsToolBarEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
