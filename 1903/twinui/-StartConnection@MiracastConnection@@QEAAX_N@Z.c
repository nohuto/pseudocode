/*
 * XREFs of ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180395A40
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180395B90 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BFB60 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x180355B24 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180394918 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x18039605C (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     WPP_SF_qS @ 0x180396B58 (WPP_SF_qS.c)
 *     StartMiracastDisplayDeviceWithActivityId @ 0x18041C1C8 (StartMiracastDisplayDeviceWithActivityId.c)
 */

void __fastcall MiracastConnection::StartConnection(MiracastConnection *this, bool fIsAutoConnect)
{
  const _GUID *v4; // r8
  void *v5; // r8
  __int64 v6; // rax
  const wchar_t *v7; // rcx
  _GUID v8; // xmm0
  MIRACAST_DEVICE_STATUS started; // eax
  MiracastConnectionError ConnectionErrorFromDeviceStatus; // eax
  unsigned __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp-30h] BYREF
  _GUID correlationId; // [rsp+50h] [rbp-20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, v4, this, this->_strDeviceInstanceID._pszStringData);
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
  v6 = *(_QWORD *)&correlationId.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&correlationId.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)correlationId.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v7 = this->_strDeviceInstanceID._pszStringData + 15;
  if ( v6 )
  {
    v8 = correlationId;
  }
  else
  {
    v11 = 0uLL;
    v8 = (_GUID)0LL;
  }
  v11 = (unsigned __int128)v8;
  started = StartMiracastDisplayDeviceWithActivityId(
              v7,
              (MIRACAST_CONNECTION_ORIGIN)(2 * fIsAutoConnect + 2),
              v5,
              (_GUID *)&v11);
  if ( (unsigned int)started > MIRACAST_DEVICE_STATUS_PENDING )
  {
    ConnectionErrorFromDeviceStatus = (unsigned int)MiracastConnection::GetConnectionErrorFromDeviceStatus(started);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
