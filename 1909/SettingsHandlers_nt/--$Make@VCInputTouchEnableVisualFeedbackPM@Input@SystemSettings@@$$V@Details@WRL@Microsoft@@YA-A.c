/*
 * XREFs of ??$Make@VCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@@12@XZ @ 0x180193494
 * Callers:
 *     ?CreateInstance@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180193800 (-CreateInstance@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@SAJPEBUSettingDBItem@Dat.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@QEAA@XZ @ 0x1801935D8 (--0CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchEnableVisualFeedbackPM,>(
        __int64 *a1)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *)operator new(
                                                                     0xF0uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::CInputTouchEnableVisualFeedbackPM(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
