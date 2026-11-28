/*
 * XREFs of ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194F3C
 * Callers:
 *     ?get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180192770 (-get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194EE4 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  return (qword_18036A67C & 0x4000000000LL) != 0 || (qword_18036A67C & 0x1000000000LL) != 0;
}
