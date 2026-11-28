/*
 * XREFs of ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194F14
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18018DBA0 (-get_IsEnabled@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ @ 0x180191220 (-GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801927B0 (-get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180192830 (-get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801928D0 (-get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194EE4 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18019565C (-TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool HasEnableControl; // al
  char v2; // cl

  if ( (qword_18036A67C & 0x100000000LL) != 0 )
    return 1;
  HasEnableControl = SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(this);
  v2 = 0;
  if ( !HasEnableControl )
    return 1;
  return v2;
}
