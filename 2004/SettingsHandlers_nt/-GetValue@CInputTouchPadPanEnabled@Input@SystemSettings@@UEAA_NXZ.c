/*
 * XREFs of ?GetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180156A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPanEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadPanEnabled *this)
{
  return (unsigned __int8)(BYTE12(xmmword_180395EE4) & 0x80) >> 7;
}
