/*
 * XREFs of ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18005AA2C
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18005A960 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18005AA70 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18005ADBC (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x180393E50 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1803940E0 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x1803943D0 (-_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z.c)
 */

void __fastcall CQuietHoursManager::_EvaluatePolicy(CQuietHoursManager *this)
{
  QuietHoursState v2; // ecx
  __int32 v3; // ecx
  QuietHoursState eQuietHoursCurrentState; // eax
  CQuietHoursManager *v5; // rcx
  bool v6; // dl
  QuietHoursUserPresence eUserPresence; // ecx
  QuietHoursState v8; // ecx
  QuietHoursState eQuietHoursTimeWindow; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  QuietHoursUserPresence v12; // ecx

  if ( !this->_fQuietHoursEnabled )
  {
    eQuietHoursCurrentState = this->_eQuietHoursCurrentState;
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
    v6 = 1;
LABEL_33:
    this->_eQuietHoursCurrentState = QuietHoursExited;
    CQuietHoursManager::_UploadWakeInfoToSQM(v5, v6);
    return;
  }
  v2 = this->_eQuietHoursCurrentState;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      if ( this->_eUserPresence != QuietHoursUserPresenceFalse )
        return;
      eQuietHoursTimeWindow = this->_eQuietHoursTimeWindow;
      if ( eQuietHoursTimeWindow )
      {
        if ( eQuietHoursTimeWindow == QuietHoursExitPending )
        {
          v10 = 7LL;
          if ( !this->_fAllowVoipCalls )
            v10 = 8LL;
          BiChangeSessionState(v10);
          goto LABEL_22;
        }
        return;
      }
LABEL_23:
      v11 = 7LL;
      if ( !this->_fAllowVoipCalls )
        v11 = 8LL;
      BiChangeSessionState(v11);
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
      v8 = this->_eQuietHoursTimeWindow;
      if ( v8 == QuietHoursEntered )
        goto LABEL_23;
      if ( v8 != QuietHoursExited )
        return;
      goto LABEL_10;
    }
LABEL_32:
    BiChangeSessionState(10LL);
    v6 = 0;
    goto LABEL_33;
  }
  v12 = this->_eUserPresence;
  if ( v12 == QuietHoursUserPresenceTrue )
  {
    BiChangeSessionState(9LL);
    goto LABEL_32;
  }
  if ( v12 != QuietHoursUserPresenceFalse )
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
