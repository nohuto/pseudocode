/*
 * XREFs of ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801928D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194F14 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8
  char IsTouchPadEnabled; // al

  v2 = 0;
  if ( (qword_18036A67C & 0x4000000000LL) != 0 )
  {
    IsTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this);
    if ( IsTouchPadEnabled != v2 && (_DWORD)qword_18036A67C != 4 && stru_18036A668.Data4[0] == v2 )
      v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
