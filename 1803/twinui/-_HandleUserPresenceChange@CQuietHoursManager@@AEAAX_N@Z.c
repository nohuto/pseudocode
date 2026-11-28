/*
 * XREFs of ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18003E83C
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003E780 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1802DC8F0 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x1802DCE84 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 */

void __fastcall CQuietHoursManager::_HandleUserPresenceChange(CQuietHoursManager *this, char a2)
{
  int v3; // ebx
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // ax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
  {
    GetLocalTime(&SystemTime);
    v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
    if ( *((_DWORD *)this + 46) == 1 )
    {
      v5 = *((_WORD *)this + 96);
      if ( v4 >= v5 )
      {
        if ( (unsigned int)v4 + 2 >= (unsigned int)v5 + 1440 )
          goto LABEL_9;
      }
      else if ( (unsigned int)v4 + 2 >= v5 )
      {
        goto LABEL_9;
      }
      *((_DWORD *)this + 45) = 1;
      return;
    }
LABEL_9:
    *((_DWORD *)this + 45) = 2;
    CQuietHoursManager::_UpdateTimers(this, 3LL);
    return;
  }
  v3 = *((_DWORD *)this + 45);
  if ( v3 )
  {
    *((_DWORD *)this + 45) = 0;
    CQuietHoursManager::_EvaluatePolicy(this);
  }
  if ( v3 == 2 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 28), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 28), 1);
    AcquireSRWLockExclusive((PSRWLOCK)this + 29);
  }
}
