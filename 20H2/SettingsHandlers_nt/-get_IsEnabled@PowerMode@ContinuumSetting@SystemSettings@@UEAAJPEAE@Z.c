/*
 * XREFs of ?get_IsEnabled@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x18018B380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 *a2)
{
  LSTATUS ValueW; // eax
  signed int v4; // ecx
  int v6; // [rsp+58h] [rbp+10h] BYREF
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (unsigned int)(dword_18039BB08 - 2) <= 1 )
  {
    v6 = 0;
    *a2 = 1;
    v7 = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\PlayToReceiver",
               L"AutoEnabled",
               0x10u,
               0LL,
               &v6,
               &v7);
    v4 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v4 = ValueW;
    if ( v4 >= 0 && !v6 )
      *a2 = 0;
  }
  if ( dword_18039BB0C != 3 )
    *a2 = 0;
  return 0LL;
}
