/*
 * XREFs of ??$Make@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180127424
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D358 (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012E868 (--0CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *v2; // rax
  SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *v3; // rbx
  __int64 IsBeepFeedbackEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *)operator new(
                                                                          0x100uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsBeepFeedbackEnabled = SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::CCHTQuickIME_IsBeepFeedbackEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsBeepFeedbackEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
