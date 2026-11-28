/*
 * XREFs of ??$Make@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@@12@XZ @ 0x18018BD7C
 * Callers:
 *     ?CreateInstance@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18018C4A0 (-CreateInstance@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x18018C2A0 (--0CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler,>(
        __int64 *a1)
{
  SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *)operator new(
                                                                             0x110uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::CInputTouchPadAdvancedSwipeGestureHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
