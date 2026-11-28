/*
 * XREFs of ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803C33C4
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1803C3520 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     WPP_SF_qS @ 0x1801CAE54 (WPP_SF_qS.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802024C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1803877D0 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803C22BC (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1803C3A18 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     StartMiracastDisplayDeviceWithActivityId @ 0x18047D37C (StartMiracastDisplayDeviceWithActivityId.c)
 */

void __fastcall MiracastConnection::StartConnection(MiracastConnection *this, bool fIsAutoConnect)
{
  void *v4; // r8
  __int64 v5; // rax
  const wchar_t *v6; // rcx
  _GUID v7; // xmm0
  MIRACAST_DEVICE_STATUS started; // eax
  MiracastConnectionError ConnectionErrorFromDeviceStatus; // eax
  unsigned __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp-30h] BYREF
  _GUID correlationId; // [rsp+50h] [rbp-20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      this,
      this->_strDeviceInstanceID._pszStringData);
  }
  correlationId = GUID_NULL;
  if ( SHRegGetGUID(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
         L"MiracastFirstTimePairingCorrelationId",
         &correlationId) >= 0 )
    SHRegSetString(
      (HKEY__ *)0xFFFFFFFF80000001LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      L"MiracastFirstTimePairingCorrelationId",
      (BYTE *)pszStatus);
  v5 = *(_QWORD *)&correlationId.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&correlationId.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *(_QWORD *)correlationId.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v6 = this->_strDeviceInstanceID._pszStringData + 15;
  if ( v5 )
  {
    v7 = correlationId;
  }
  else
  {
    v10 = 0uLL;
    v7 = (_GUID)0LL;
  }
  v10 = (unsigned __int128)v7;
  started = StartMiracastDisplayDeviceWithActivityId(
              v6,
              (MIRACAST_CONNECTION_ORIGIN)(2 * fIsAutoConnect + 2),
              v4,
              (_GUID *)&v10);
  if ( (unsigned int)started > MIRACAST_DEVICE_STATUS_PENDING )
  {
    ConnectionErrorFromDeviceStatus = (unsigned int)MiracastConnection::GetConnectionErrorFromDeviceStatus(started);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
