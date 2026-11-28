/*
 * XREFs of ??$Make@VCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@@12@XZ @ 0x1801BAD74
 * Callers:
 *     ?CreateInstance@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801BCBD0 (-CreateInstance@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@Dat.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801BB82C (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled,>(
        __int64 *a1)
{
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *)operator new(
                                                                     0xF0uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::CInputTouchPadTwoFingerTapEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
