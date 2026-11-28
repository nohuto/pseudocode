/*
 * XREFs of ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039644C
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039666C (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803943E4 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180394918 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x18039605C (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 */

char __fastcall MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(
        MiracastConnection *this,
        MIRACAST_DISPLAY_DEVICE_STATE state,
        const _GUID *status)
{
  char v3; // di
  unsigned int v4; // r15d
  PVOID *v7; // rcx
  MiracastConnectionState currentState; // eax
  unsigned __int32 v9; // edx
  unsigned __int32 ConnectionErrorFromDeviceStatus; // eax

  v3 = 0;
  v4 = (unsigned int)status;
  if ( (unsigned int)status > 2 )
  {
    if ( ((this->_currentState - 4) & 0xFFFFFFFD) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      }
      ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(v4);
      MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
      return 1;
    }
  }
  else
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x16u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      v7 = (PVOID *)WPP_GLOBAL_Control;
    }
    currentState = this->_currentState;
    if ( currentState )
    {
      if ( currentState == MCS_CONNECTING )
      {
        if ( v4 <= 1 && state == MiracastDeviceStatusStarted )
        {
          if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            WPP_SF_((unsigned __int64)v7[12], 0x18u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
          v9 = 3;
          goto LABEL_18;
        }
      }
      else if ( currentState > MCS_CONNECTING )
      {
        if ( currentState <= MCS_CONNECTED_CAN_DISPLAY )
        {
          if ( v4 == 2 && state == MiracastDeviceStatusStopPending )
          {
            if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
              WPP_SF_((unsigned __int64)v7[12], 0x19u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
            v9 = 5;
            goto LABEL_18;
          }
        }
        else if ( currentState == MCS_DISCONNECTING && v4 <= 2 && state == MiracastDeviceStatusStopped )
        {
          if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            WPP_SF_((unsigned __int64)v7[12], 0x1Au, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
          v9 = 4;
LABEL_18:
          MiracastConnection::ChangeStateUnderLock(this, v9, status);
          return 1;
        }
      }
    }
    else if ( v4 == 2 && state == MiracastDeviceStatusStartPending )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((unsigned __int64)v7[12], 0x17u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      v9 = 1;
      goto LABEL_18;
    }
  }
  return v3;
}
