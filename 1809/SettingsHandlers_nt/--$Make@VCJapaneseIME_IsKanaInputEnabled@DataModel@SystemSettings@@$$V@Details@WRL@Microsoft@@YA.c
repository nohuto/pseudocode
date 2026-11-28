/*
 * XREFs of ??$Make@VCJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180127AB0
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D838 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012ECC0 (--0CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *v2; // rax
  SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *v3; // rbx
  __int64 IsKanaInputEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *)operator new(
                                                                       0x108uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsKanaInputEnabled = SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::CJapaneseIME_IsKanaInputEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsKanaInputEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
