/*
 * XREFs of ?GetValue@CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180191240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPanEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadPanEnabled *this)
{
  return (unsigned __int8)(BYTE4(qword_18036A67C) & 0x80) >> 7;
}
