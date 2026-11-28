/*
 * XREFs of ?GetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA_NXZ @ 0x180156220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::GetValue(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this)
{
  return (unsigned __int8)(BYTE4(qword_18039B024) & 4) >> 2;
}
