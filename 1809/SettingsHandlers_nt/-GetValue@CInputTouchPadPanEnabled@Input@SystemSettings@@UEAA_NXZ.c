/*
 * XREFs of ?GetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801BD280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPanEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadPanEnabled *this)
{
  return (unsigned __int8)(BYTE4(qword_1803E5ACC) & 0x80) >> 7;
}
