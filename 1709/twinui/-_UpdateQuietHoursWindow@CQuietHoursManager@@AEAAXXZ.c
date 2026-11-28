/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18005AB4C
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18005A960 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18005AA70 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x180393E50 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  unsigned __int16 usMinutesAfterMidnightQuietHoursBegins; // r8
  unsigned __int16 usMinutesAfterMidnightQuietHoursEnds; // dx
  unsigned __int16 v4; // r9
  int v5; // r11d
  bool v6; // cc
  QuietHoursState v7; // edx
  int usMinutesBeforeExitCompleteToResumeTasks; // r10d
  __int16 v9; // r9
  __int16 v10; // dx
  __int16 v11; // cx
  __int16 v12; // ax
  _SYSTEMTIME stCurrentTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&stCurrentTime);
  usMinutesAfterMidnightQuietHoursBegins = this->_usMinutesAfterMidnightQuietHoursBegins;
  usMinutesAfterMidnightQuietHoursEnds = this->_usMinutesAfterMidnightQuietHoursEnds;
  v4 = stCurrentTime.wMinute + 60 * stCurrentTime.wHour;
  if ( usMinutesAfterMidnightQuietHoursBegins == usMinutesAfterMidnightQuietHoursEnds )
  {
    this->_eQuietHoursTimeWindow = QuietHoursEntered;
    return;
  }
  if ( usMinutesAfterMidnightQuietHoursBegins >= usMinutesAfterMidnightQuietHoursEnds )
  {
    if ( v4 >= usMinutesAfterMidnightQuietHoursBegins || v4 < usMinutesAfterMidnightQuietHoursEnds )
    {
      usMinutesBeforeExitCompleteToResumeTasks = this->_usMinutesBeforeExitCompleteToResumeTasks;
      if ( usMinutesBeforeExitCompleteToResumeTasks >= usMinutesAfterMidnightQuietHoursEnds
                                                     - usMinutesAfterMidnightQuietHoursBegins
                                                     + 1440 )
        LOWORD(usMinutesBeforeExitCompleteToResumeTasks) = usMinutesAfterMidnightQuietHoursEnds
                                                         - usMinutesAfterMidnightQuietHoursBegins
                                                         + 1440;
      v9 = v4 - usMinutesAfterMidnightQuietHoursBegins;
      v10 = usMinutesAfterMidnightQuietHoursEnds
          - usMinutesAfterMidnightQuietHoursBegins
          - usMinutesBeforeExitCompleteToResumeTasks;
      v11 = v9 + 1440;
      if ( v9 >= 0 )
        v11 = v9;
      v12 = v10 + 1440;
      if ( v10 >= 0 )
        v12 = v10;
      v6 = v11 < v12;
      goto LABEL_9;
    }
LABEL_4:
    this->_eQuietHoursTimeWindow = QuietHoursExited;
    return;
  }
  if ( v4 >= usMinutesAfterMidnightQuietHoursEnds || v4 < usMinutesAfterMidnightQuietHoursBegins )
    goto LABEL_4;
  v5 = this->_usMinutesBeforeExitCompleteToResumeTasks;
  if ( v5 >= usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins )
    LOWORD(v5) = usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins;
  v6 = v4 < usMinutesAfterMidnightQuietHoursEnds - (unsigned __int16)v5;
LABEL_9:
  v7 = QuietHoursExitPending;
  if ( v6 )
    v7 = QuietHoursEntered;
  this->_eQuietHoursTimeWindow = v7;
}
