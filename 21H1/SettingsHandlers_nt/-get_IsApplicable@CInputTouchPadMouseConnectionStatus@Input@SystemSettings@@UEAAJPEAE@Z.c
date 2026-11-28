/*
 * XREFs of ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801544F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (BYTE12(xmmword_180394EA4) & 0x40) == 0
    || (v2 = 1, (BYTE12(xmmword_180394EA4) & 1) == 0)
    || byte_180394EA0
    || !*((_BYTE *)this + 240) )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
