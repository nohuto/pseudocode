/*
 * XREFs of ?GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801568A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // r8d
  _BOOL8 result; // rax
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v4 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             L"RotateEnabled",
             0x10u,
             0LL,
             &v5,
             &v4);
  v2 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v2 = ValueW;
  result = 1LL;
  if ( v2 >= 0 )
    return v5 != 0;
  return result;
}
