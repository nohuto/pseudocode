/*
 * XREFs of ?get_IsApplicable@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180154F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        bool *a2)
{
  bool v2; // al

  v2 = (BYTE12(xmmword_180395EE4) & 0x40) != 0 || (BYTE12(xmmword_180395EE4) & 0x10) != 0;
  *a2 = v2;
  return 0LL;
}
