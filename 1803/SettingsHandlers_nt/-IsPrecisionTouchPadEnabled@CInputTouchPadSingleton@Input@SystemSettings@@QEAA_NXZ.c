/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C1934
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BF420 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C1960 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C1984 (-IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool IsTouchPadPresent; // al
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  char v3; // dl
  char IsTouchPadEnabled; // al

  IsTouchPadPresent = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(this);
  v3 = 0;
  if ( IsTouchPadPresent )
  {
    IsTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v2);
    if ( IsTouchPadEnabled != v3 && stru_180468938.Data4[0] == v3 )
      return 1;
  }
  return v3;
}
