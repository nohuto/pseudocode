/*
 * XREFs of ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803960D8
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x1803962A0 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803943E4 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180394918 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x18039605C (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     WPP_SF_qSDD @ 0x180396BE8 (WPP_SF_qSDD.c)
 */

char __fastcall MiracastConnection::TryAttachConnection(
        MiracastConnection *this,
        unsigned int state,
        unsigned int status)
{
  char v6; // bl
  const _GUID *v7; // r8
  PVOID *v8; // rcx
  unsigned __int32 v9; // edx
  unsigned __int32 ConnectionErrorFromDeviceStatus; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+60h] [rbp+8h] BYREF

  v6 = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xDu,
      v7,
      this,
      this->_strDeviceInstanceID._pszStringData,
      state,
      status);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( status <= 1 && state == 2 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v8[12], 0xEu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    v9 = 3;
LABEL_32:
    MiracastConnection::ChangeStateUnderLock(this, v9, v7);
    goto LABEL_44;
  }
  if ( status == 2 )
  {
    if ( state == 1 )
    {
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
        WPP_SF_((unsigned __int64)v8[12], 0xFu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      v9 = 1;
      goto LABEL_32;
    }
    if ( state == 3 )
    {
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
        WPP_SF_((unsigned __int64)v8[12], 0x10u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      v9 = 5;
      goto LABEL_32;
    }
  }
  else if ( status > 2 )
  {
    goto LABEL_33;
  }
  if ( !state )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v8[12], 0x11u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    v9 = 4;
    goto LABEL_32;
  }
LABEL_33:
  if ( status <= 2 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 2u )
      WPP_SF_((unsigned __int64)v8[12], 0x13u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    v6 = 0;
  }
  else
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v8[12], 0x12u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(status);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
  }
LABEL_44:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v6;
}
