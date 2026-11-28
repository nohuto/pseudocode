/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18003C480
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18003C420 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180068A44 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18006ACC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1803604B0 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1803607B0 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x180360AF0 (-_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z.c)
 */

void __fastcall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  QuietHoursState eQuietHoursCurrentState; // ecx
  __int32 v3; // ecx
  CQuietHoursManager *v4; // rcx
  bool v5; // dl
  QuietHoursUserPresence eUserPresence; // ecx
  QuietHoursState v7; // ecx
  QuietHoursState eQuietHoursTimeWindow; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  QuietHoursUserPresence v11; // ecx

  eQuietHoursCurrentState = this->_eQuietHoursCurrentState;
  if ( !this->_fQuietHoursEnabled )
  {
    if ( eQuietHoursCurrentState )
    {
      if ( eQuietHoursCurrentState != QuietHoursExitPending )
        return;
      goto LABEL_10;
    }
LABEL_9:
    BiChangeSessionState(9LL);
LABEL_10:
    BiChangeSessionState(10LL);
    v5 = 1;
LABEL_33:
    this->_eQuietHoursCurrentState = QuietHoursExited;
    CQuietHoursManager::_UploadWakeInfoToSQM(v4, v5);
    return;
  }
  if ( eQuietHoursCurrentState )
  {
    v3 = eQuietHoursCurrentState - 1;
    if ( !v3 )
    {
      if ( this->_eUserPresence != QuietHoursUserPresenceFalse )
        return;
      eQuietHoursTimeWindow = this->_eQuietHoursTimeWindow;
      if ( eQuietHoursTimeWindow )
      {
        if ( eQuietHoursTimeWindow == QuietHoursExitPending )
        {
          v9 = 7LL;
          if ( !this->_fAllowVoipCalls )
            v9 = 8LL;
          BiChangeSessionState(v9);
          goto LABEL_22;
        }
        return;
      }
LABEL_23:
      v10 = 7LL;
      if ( !this->_fAllowVoipCalls )
        v10 = 8LL;
      BiChangeSessionState(v10);
      this->_eQuietHoursCurrentState = QuietHoursEntered;
      return;
    }
    if ( v3 != 1 )
      return;
    eUserPresence = this->_eUserPresence;
    if ( eUserPresence )
    {
      if ( eUserPresence != QuietHoursUserPresenceFalse )
        return;
      v7 = this->_eQuietHoursTimeWindow;
      if ( v7 == QuietHoursEntered )
        goto LABEL_23;
      if ( v7 != QuietHoursExited )
        return;
      goto LABEL_10;
    }
LABEL_32:
    BiChangeSessionState(10LL);
    v5 = 0;
    goto LABEL_33;
  }
  v11 = this->_eUserPresence;
  if ( v11 == QuietHoursUserPresenceTrue )
  {
    BiChangeSessionState(9LL);
    goto LABEL_32;
  }
  if ( v11 != QuietHoursUserPresenceFalse )
    return;
  if ( this->_eQuietHoursTimeWindow == QuietHoursExited )
    goto LABEL_9;
  if ( this->_eQuietHoursTimeWindow == QuietHoursExitPending )
  {
LABEL_22:
    BiChangeSessionState(9LL);
    this->_eQuietHoursCurrentState = QuietHoursExitPending;
  }
}
