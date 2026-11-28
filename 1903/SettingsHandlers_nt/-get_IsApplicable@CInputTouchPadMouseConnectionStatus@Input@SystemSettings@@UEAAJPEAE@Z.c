/*
 * XREFs of ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801927B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194F14 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8
  char IsTouchPadEnabled; // al
  __int64 v4; // r9

  v2 = 0;
  if ( (qword_18036A67C & 0x4000000000LL) != 0 )
  {
    IsTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this);
    if ( IsTouchPadEnabled != v2 && stru_18036A668.Data4[0] == v2 && *(_BYTE *)(v4 + 240) != v2 )
      v2 = 1;
  }
  *a2 = v2;
  return 0LL;
}
