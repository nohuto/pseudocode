/*
 * XREFs of ?GetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180191F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this)
{
  return (unsigned __int8)(BYTE4(qword_18036B684) & 2) >> 1;
}
