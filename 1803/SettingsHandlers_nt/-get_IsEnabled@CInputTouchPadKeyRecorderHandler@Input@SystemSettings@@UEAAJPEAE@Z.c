/*
 * XREFs of ?get_IsEnabled@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BA8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C1960 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        unsigned __int8 *a2)
{
  bool IsTouchPadEnabled; // al
  bool *v3; // rdx

  IsTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this);
  *v3 = IsTouchPadEnabled;
  return 0LL;
}
