/*
 * XREFs of ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C0F00
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801B9D00 (-get_IsEnabled@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ @ 0x1801BD260 (-GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BE670 (-get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BE6F0 (-get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BE790 (-get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C0ED0 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C1674 (-TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool HasEnableControl; // al
  char v2; // cl

  if ( (qword_1803E5ACC & 0x100000000LL) != 0 )
    return 1;
  HasEnableControl = SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(this);
  v2 = 0;
  if ( !HasEnableControl )
    return 1;
  return v2;
}
