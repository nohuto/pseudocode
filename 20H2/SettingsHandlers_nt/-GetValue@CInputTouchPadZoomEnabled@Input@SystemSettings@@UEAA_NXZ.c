/*
 * XREFs of ?GetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180156700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadZoomEnabled *this)
{
  return (unsigned __int16)(WORD6(xmmword_18039B014) & 0x100) >> 8;
}
