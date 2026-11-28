/*
 * XREFs of ?GetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA_NXZ @ 0x1801542F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::GetValue(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this)
{
  return BYTE4(qword_180394EB4) & 1;
}
