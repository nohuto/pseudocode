/*
 * XREFs of ??$Make@VCJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800481C8
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180049924 (-CreateInstance@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@SAJPEBGPEA.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180049338 (--0CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *v2; // rax
  SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *v3; // rbx
  __int64 IsImeStatusNotificationEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *)operator new(
                                                                                   0x108uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsImeStatusNotificationEnabled = SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::CJapaneseIME_IsImeStatusNotificationEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsImeStatusNotificationEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
