/*
 * XREFs of ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BE6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C0F00 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8
  char IsTouchPadEnabled; // al

  v2 = 0;
  if ( (qword_1803E5ACC & 0x4000000000LL) != 0 )
  {
    IsTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this);
    if ( IsTouchPadEnabled != v2 && stru_1803E5AB8.Data4[0] == v2 )
      v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
