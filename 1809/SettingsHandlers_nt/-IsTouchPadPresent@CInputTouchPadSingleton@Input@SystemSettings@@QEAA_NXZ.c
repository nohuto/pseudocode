/*
 * XREFs of ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C0F28
 * Callers:
 *     ?get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BE630 (-get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C0ED0 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  return (qword_1803E5ACC & 0x4000000000LL) != 0 || (qword_1803E5ACC & 0x1000000000LL) != 0;
}
