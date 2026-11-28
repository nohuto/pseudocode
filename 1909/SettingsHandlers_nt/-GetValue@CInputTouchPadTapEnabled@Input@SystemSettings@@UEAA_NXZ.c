/*
 * XREFs of ?GetValue@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801921D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTapEnabled *this)
{
  return (unsigned __int16)(WORD2(qword_18036B67C) & 0x200) >> 9;
}
