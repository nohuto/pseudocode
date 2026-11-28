/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18003C6A8
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18003C420 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18006ACC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1803604B0 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  unsigned __int16 usMinutesAfterMidnightQuietHoursBegins; // r11
  unsigned __int16 usMinutesAfterMidnightQuietHoursEnds; // r9
  unsigned __int16 v4; // r10
  int v5; // edx
  QuietHoursState *p_eQuietHoursTimeWindow; // r8
  int usMinutesBeforeExitCompleteToResumeTasks; // edx
  int v8; // r8d
  __int16 v9; // r9
  int v10; // eax
  int v11; // edx
  __int16 v12; // r9
  __int16 v13; // r10
  __int16 v14; // ax
  __int16 v15; // cx
  _SYSTEMTIME stCurrentTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&stCurrentTime);
  usMinutesAfterMidnightQuietHoursBegins = this->_usMinutesAfterMidnightQuietHoursBegins;
  usMinutesAfterMidnightQuietHoursEnds = this->_usMinutesAfterMidnightQuietHoursEnds;
  v4 = stCurrentTime.wMinute + 60 * stCurrentTime.wHour;
  if ( usMinutesAfterMidnightQuietHoursBegins == usMinutesAfterMidnightQuietHoursEnds )
  {
    v5 = 0;
    goto LABEL_5;
  }
  if ( usMinutesAfterMidnightQuietHoursBegins < usMinutesAfterMidnightQuietHoursEnds )
  {
    if ( v4 < usMinutesAfterMidnightQuietHoursEnds && v4 >= usMinutesAfterMidnightQuietHoursBegins )
    {
      usMinutesBeforeExitCompleteToResumeTasks = this->_usMinutesBeforeExitCompleteToResumeTasks;
      v8 = usMinutesAfterMidnightQuietHoursEnds;
      v9 = usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins;
      if ( usMinutesBeforeExitCompleteToResumeTasks >= v8 - usMinutesAfterMidnightQuietHoursBegins )
        LOWORD(usMinutesBeforeExitCompleteToResumeTasks) = v9;
      v10 = (unsigned __int16)usMinutesBeforeExitCompleteToResumeTasks;
      v5 = 0;
      if ( v4 >= v8 - v10 )
        v5 = 2;
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( v4 < usMinutesAfterMidnightQuietHoursBegins && v4 >= usMinutesAfterMidnightQuietHoursEnds )
  {
LABEL_4:
    v5 = 1;
LABEL_5:
    p_eQuietHoursTimeWindow = &this->_eQuietHoursTimeWindow;
    goto LABEL_6;
  }
  v11 = this->_usMinutesBeforeExitCompleteToResumeTasks;
  if ( v11 >= usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins + 1440 )
    LOWORD(v11) = usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins + 1440;
  p_eQuietHoursTimeWindow = &this->_eQuietHoursTimeWindow;
  v12 = usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins - v11;
  v5 = 0;
  v13 = v4 - usMinutesAfterMidnightQuietHoursBegins;
  v14 = v12 + 1440;
  v15 = v13 + 1440;
  if ( v13 >= 0 )
    v15 = v13;
  if ( v12 >= 0 )
    v14 = v12;
  if ( v15 >= v14 )
    v5 = 2;
LABEL_6:
  *p_eQuietHoursTimeWindow = v5;
}
