/*
 * XREFs of ??$Make@VCJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x18004A2FC
 * Callers:
 *     ?CreateInstance@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004EEB8 (-CreateInstance@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@QEAA@XZ @ 0x18004C614 (--0CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink *v2; // rax
  __int64 StartedHyperlink; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink *)operator new(
                                                                        0x108uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    StartedHyperlink = SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink::CJapaneseIME_GetStartedHyperlink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = StartedHyperlink;
  }
  return a1;
}
