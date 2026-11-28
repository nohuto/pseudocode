/*
 * XREFs of ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180068A44
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18006ACC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18003C480 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18003C4C8 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_HandleUserPresenceChange(CQuietHoursManager *this, bool fUserIsPresent)
{
  QuietHoursUserPresence eUserPresence; // ebx
  unsigned __int16 v4; // dx
  unsigned int usMinutesAfterMidnightQuietHoursBegins; // eax
  _SYSTEMTIME stCurrentTime; // [rsp+20h] [rbp-28h] BYREF

  if ( fUserIsPresent )
  {
    eUserPresence = this->_eUserPresence;
    if ( eUserPresence )
    {
      this->_eUserPresence = QuietHoursUserPresenceTrue;
      CQuietHoursManager::_EvaluatePolicy(this);
    }
    if ( eUserPresence == QuietHoursUserPresenceAbsencePending )
    {
      ReleaseSRWLockExclusive(&this->_srwLock.m_SRWLock);
      SetThreadpoolTimer(this->_tmrQuietHoursAcknowledgeUserAbsence, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(this->_tmrQuietHoursAcknowledgeUserAbsence, 1);
      AcquireSRWLockExclusive(&this->_srwLock.m_SRWLock);
    }
  }
  else
  {
    GetLocalTime(&stCurrentTime);
    v4 = stCurrentTime.wMinute + 60 * stCurrentTime.wHour;
    if ( this->_eQuietHoursTimeWindow != QuietHoursExited )
      goto LABEL_11;
    usMinutesAfterMidnightQuietHoursBegins = this->_usMinutesAfterMidnightQuietHoursBegins;
    if ( v4 >= (unsigned __int16)usMinutesAfterMidnightQuietHoursBegins )
      usMinutesAfterMidnightQuietHoursBegins += 1440;
    if ( (unsigned int)v4 + 2 < usMinutesAfterMidnightQuietHoursBegins )
    {
      this->_eUserPresence = QuietHoursUserPresenceFalse;
    }
    else
    {
LABEL_11:
      this->_eUserPresence = QuietHoursUserPresenceAbsencePending;
      CQuietHoursManager::_UpdateTimers(this, QuietHoursTimerAbsenceAcknowledged);
    }
  }
}
