/*
 * XREFs of ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18003C4C8
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18003C420 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180068A44 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18006ACC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1803604B0 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateTimers(CQuietHoursManager *this, QuietHoursTimerId idTimer)
{
  unsigned __int16 v4; // r14
  int v5; // ebx
  int v6; // eax
  _TP_TIMER *tmrQuietHoursEnter; // rcx
  int usMinutesAfterMidnightQuietHoursEnds; // ebx
  int usMinutesAfterMidnightQuietHoursBegins; // r8d
  int usMinutesBeforeExitCompleteToResumeTasks; // ecx
  int v11; // edx
  int v12; // ebx
  _TP_TIMER *tmrQuietHoursExitStart; // rcx
  int v14; // ebx
  int v15; // eax
  _TP_TIMER *tmrQuietHoursExitComplete; // rcx
  _TP_TIMER *tmrQuietHoursAcknowledgeUserAbsence; // rcx
  unsigned __int64 stSystemTime; // [rsp+20h] [rbp-20h] BYREF
  _SYSTEMTIME stCurrentTime; // [rsp+28h] [rbp-18h] BYREF

  GetLocalTime(&stCurrentTime);
  v4 = stCurrentTime.wMinute + 60 * stCurrentTime.wHour;
  if ( (idTimer & 0xFFFFFFFB) == 0 )
  {
    v5 = this->_usMinutesAfterMidnightQuietHoursBegins - v4;
    GetSystemTimeAsFileTime((LPFILETIME)&stSystemTime);
    v6 = v5 + 1440;
    if ( v5 > 0 )
      v6 = v5;
    tmrQuietHoursEnter = this->_tmrQuietHoursEnter;
    stSystemTime += 600000000LL * v6;
    SetThreadpoolTimer(tmrQuietHoursEnter, (PFILETIME)&stSystemTime, 0, 0x7530u);
  }
  if ( idTimer == QuietHoursTimerUpdateAll || idTimer == QuietHoursTimerExitStart )
  {
    usMinutesAfterMidnightQuietHoursEnds = this->_usMinutesAfterMidnightQuietHoursEnds;
    usMinutesAfterMidnightQuietHoursBegins = this->_usMinutesAfterMidnightQuietHoursBegins;
    usMinutesBeforeExitCompleteToResumeTasks = this->_usMinutesBeforeExitCompleteToResumeTasks;
    v11 = usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins;
    if ( (unsigned __int16)usMinutesAfterMidnightQuietHoursBegins >= (unsigned __int16)usMinutesAfterMidnightQuietHoursEnds )
    {
      if ( usMinutesBeforeExitCompleteToResumeTasks >= v11 + 1440 )
        LOWORD(usMinutesBeforeExitCompleteToResumeTasks) = usMinutesAfterMidnightQuietHoursEnds
                                                         - usMinutesAfterMidnightQuietHoursBegins
                                                         + 1440;
    }
    else if ( usMinutesBeforeExitCompleteToResumeTasks >= v11 )
    {
      LOWORD(usMinutesBeforeExitCompleteToResumeTasks) = usMinutesAfterMidnightQuietHoursEnds
                                                       - usMinutesAfterMidnightQuietHoursBegins;
    }
    v12 = usMinutesAfterMidnightQuietHoursEnds - (unsigned __int16)usMinutesBeforeExitCompleteToResumeTasks - v4;
    if ( v12 <= -1440 )
    {
      v12 += 2880;
    }
    else if ( v12 <= 0 )
    {
      v12 += 1440;
    }
    GetSystemTimeAsFileTime((LPFILETIME)&stSystemTime);
    tmrQuietHoursExitStart = this->_tmrQuietHoursExitStart;
    stSystemTime += 600000000LL * v12;
    SetThreadpoolTimer(tmrQuietHoursExitStart, (PFILETIME)&stSystemTime, 0, 0x7530u);
  }
  if ( ((idTimer - 2) & 0xFFFFFFFD) == 0 )
  {
    v14 = this->_usMinutesAfterMidnightQuietHoursEnds - v4;
    GetSystemTimeAsFileTime((LPFILETIME)&stSystemTime);
    v15 = v14 + 1440;
    if ( v14 > 0 )
      v15 = v14;
    tmrQuietHoursExitComplete = this->_tmrQuietHoursExitComplete;
    stSystemTime += 600000000LL * v15;
    SetThreadpoolTimer(tmrQuietHoursExitComplete, (PFILETIME)&stSystemTime, 0, 0x7530u);
  }
  if ( idTimer == QuietHoursTimerAbsenceAcknowledged )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&stSystemTime);
    tmrQuietHoursAcknowledgeUserAbsence = this->_tmrQuietHoursAcknowledgeUserAbsence;
    stSystemTime += 600000000LL;
    SetThreadpoolTimer(tmrQuietHoursAcknowledgeUserAbsence, (PFILETIME)&stSystemTime, 0, 0x7530u);
  }
}
