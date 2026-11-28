/*
 * XREFs of ?GetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180154780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTapEnabled *this)
{
  return (unsigned __int16)(WORD6(xmmword_180394EA4) & 0x200) >> 9;
}
