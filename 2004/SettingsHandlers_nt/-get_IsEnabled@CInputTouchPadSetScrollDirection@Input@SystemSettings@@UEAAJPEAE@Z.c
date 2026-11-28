/*
 * XREFs of ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801551C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (BYTE12(xmmword_180395EE4) & 0x40) == 0
    && ((BYTE12(xmmword_180395EE4) & 0x10) == 0 || (BYTE4(xmmword_180395EE4) & 4) == 0)
    || (v2 = 1, (BYTE12(xmmword_180395EE4) & 1) == 0)
    || byte_180395EE0 )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
