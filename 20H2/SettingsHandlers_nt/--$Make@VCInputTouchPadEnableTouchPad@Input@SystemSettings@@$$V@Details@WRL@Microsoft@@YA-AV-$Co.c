/*
 * XREFs of ??$Make@VCInputTouchPadEnableTouchPad@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadEnableTouchPad@Input@SystemSettings@@@12@XZ @ 0x180156D14
 * Callers:
 *     ?CreateInstance@CInputTouchPadEnableTouchPad@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180153E20 (-CreateInstance@CInputTouchPadEnableTouchPad@Input@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ @ 0x1801548E0 (--0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Input::CInputTouchPadEnableTouchPad **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadEnableTouchPad,>(
        SystemSettings::Input::CInputTouchPadEnableTouchPad **a1)
{
  SystemSettings::Input::CInputTouchPadEnableTouchPad *v2; // rax
  SystemSettings::Input::CInputTouchPadEnableTouchPad *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchPadEnableTouchPad *)operator new(
                                                                0xF8uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadEnableTouchPad::CInputTouchPadEnableTouchPad(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchPadEnableTouchPad *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
