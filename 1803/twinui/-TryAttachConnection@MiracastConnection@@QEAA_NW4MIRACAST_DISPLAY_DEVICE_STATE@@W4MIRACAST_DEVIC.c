/*
 * XREFs of ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803138DC
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x180313AA0 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x180311C5C (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18031217C (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x180313868 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     WPP_SF_qSDD @ 0x18031437C (WPP_SF_qSDD.c)
 */

char __fastcall MiracastConnection::TryAttachConnection(__int64 a1, int a2, unsigned int a3)
{
  char v6; // bl
  int v7; // r8d
  PVOID *v8; // rcx
  int v9; // edx
  int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp+8h] BYREF

  v6 = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 104), &v12);
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(*((_QWORD *)WPP_GLOBAL_Control + 12), 13, v7, a1, *(_QWORD *)(a1 + 80), a2, a3);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a3 <= 1 && a2 == 2 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      WPP_SF_((__int64)v8[12], 0xEu, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    v9 = 3;
LABEL_32:
    MiracastConnection::ChangeStateUnderLock(a1, v9, v7);
    goto LABEL_44;
  }
  if ( a3 == 2 )
  {
    if ( a2 == 1 )
    {
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
        WPP_SF_((__int64)v8[12], 0xFu, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      v9 = 1;
      goto LABEL_32;
    }
    if ( a2 == 3 )
    {
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
        WPP_SF_((__int64)v8[12], 0x10u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      v9 = 5;
      goto LABEL_32;
    }
  }
  else if ( a3 > 2 )
  {
    goto LABEL_33;
  }
  if ( !a2 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      WPP_SF_((__int64)v8[12], 0x11u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    v9 = 4;
    goto LABEL_32;
  }
LABEL_33:
  if ( a3 <= 2 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 2u )
      WPP_SF_((__int64)v8[12], 0x13u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    v6 = 0;
  }
  else
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      WPP_SF_((__int64)v8[12], 0x12u, (__int64)&WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
    MiracastConnection::TransitionToErrorStateUnderLock(a1, ConnectionErrorFromDeviceStatus);
  }
LABEL_44:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v6;
}
