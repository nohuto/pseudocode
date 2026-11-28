/*
 * XREFs of ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C1C8C
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BF3C0 (-get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C1960 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  result = 1;
  if ( (qword_18046894C & 0x4000000000LL) == 0 && ((qword_18046894C & 0x1000000000LL) == 0 || (unk_180468948 & 1) == 0) )
    return 0;
  return result;
}
