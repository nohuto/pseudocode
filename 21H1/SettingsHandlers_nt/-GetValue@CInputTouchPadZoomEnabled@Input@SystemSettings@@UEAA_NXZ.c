/*
 * XREFs of ?GetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801550A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadZoomEnabled *this)
{
  return (unsigned __int16)(WORD6(xmmword_180394EA4) & 0x100) >> 8;
}
