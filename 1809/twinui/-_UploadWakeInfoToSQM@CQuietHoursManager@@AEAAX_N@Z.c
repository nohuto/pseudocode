/*
 * XREFs of ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x18033FAF0
 * Callers:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180087D70 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UploadWakeInfoToSQM(CQuietHoursManager *this, char a2)
{
  int v2; // ebx
  _DWORD v3[4]; // [rsp+30h] [rbp-48h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-38h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+50h] [rbp-28h] BYREF

  LOBYTE(v2) = a2;
  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    v2 = (unsigned __int8)v2;
    if ( GetSystemPowerStatus(&SystemPowerStatus) )
    {
      if ( SystemPowerStatus.ACLineStatus == 1 )
        v2 = (unsigned __int8)v2 | 2;
    }
    GetLocalTime(&SystemTime);
    v3[0] = 16;
    v3[1] = 1;
    v3[2] = v2 | (4 * (SystemTime.wMinute + 60 * SystemTime.wHour)) & 0x1FFC;
    WinSqmAddToStreamEx(0LL, 12481LL, 1LL, v3, 0);
  }
}
