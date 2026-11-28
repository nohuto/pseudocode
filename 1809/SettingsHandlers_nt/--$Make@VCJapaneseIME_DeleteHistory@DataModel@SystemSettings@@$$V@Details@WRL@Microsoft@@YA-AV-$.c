/*
 * XREFs of ??$Make@VCJapaneseIME_DeleteHistory@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_DeleteHistory@DataModel@SystemSettings@@@12@XZ @ 0x1801277DC
 * Callers:
 *     ?CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D64C (-CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@QEAA@XZ @ 0x18012EB38 (--0CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_DeleteHistory,>(__int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_DeleteHistory *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_DeleteHistory *)operator new(
                                                                  0x108uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CJapaneseIME_DeleteHistory::CJapaneseIME_DeleteHistory(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
