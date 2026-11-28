/*
 * XREFs of ??$Make@VCInputTouchpadIllustration@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchpadIllustration@Input@SystemSettings@@@12@XZ @ 0x1801587C4
 * Callers:
 *     ?CreateInstance@CInputTouchpadIllustration@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180157C60 (-CreateInstance@CInputTouchpadIllustration@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@.c)
 * Callees:
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ @ 0x180157D00 (--0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Input::CInputTouchpadIllustration **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchpadIllustration,>(
        SystemSettings::Input::CInputTouchpadIllustration **a1)
{
  SystemSettings::Input::CInputTouchpadIllustration *v2; // rax
  SystemSettings::Input::CInputTouchpadIllustration *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchpadIllustration *)operator new(
                                                              0x2D8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchpadIllustration::CInputTouchpadIllustration(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadIllustration *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
