/*
 * XREFs of ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x1803943D0
 * Callers:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18005AA2C (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UploadWakeInfoToSQM(CQuietHoursManager *this, bool fWokeDueToTime)
{
  int v2; // ebx
  _SQM_STREAM_ENTRY_EX Entry; // [rsp+30h] [rbp-48h] BYREF
  _SYSTEMTIME stCurrentTime; // [rsp+40h] [rbp-38h] BYREF
  _SYSTEM_POWER_STATUS PowerStatus; // [rsp+50h] [rbp-28h] BYREF

  LOBYTE(v2) = fWokeDueToTime;
  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    v2 = (unsigned __int8)v2;
    if ( GetSystemPowerStatus(&PowerStatus) )
    {
      if ( PowerStatus.ACLineStatus == 1 )
        v2 = (unsigned __int8)v2 | 2;
    }
    GetLocalTime(&stCurrentTime);
    Entry.cbStruct = 16;
    Entry.dwType = 1;
    Entry.val.dwVal = v2 | (4 * (stCurrentTime.wMinute + 60 * stCurrentTime.wHour)) & 0x1FFC;
    WinSqmAddToStreamEx(0LL, 12481LL, 1LL, &Entry, 0);
  }
}
