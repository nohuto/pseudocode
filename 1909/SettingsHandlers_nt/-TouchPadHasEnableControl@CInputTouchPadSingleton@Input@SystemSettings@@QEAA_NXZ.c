/*
 * XREFs of ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801961E8
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180193360 (-get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180195A74 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  result = 1;
  if ( (qword_18036B67C & 0x4000000000LL) == 0 && ((qword_18036B67C & 0x1000000000LL) == 0 || (unk_18036B678 & 1) == 0) )
    return 0;
  return result;
}
