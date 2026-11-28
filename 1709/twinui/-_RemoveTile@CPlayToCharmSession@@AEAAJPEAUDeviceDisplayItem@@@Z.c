/*
 * XREFs of ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CAF58
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803C84B0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CB620 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803CA5FC (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x1803CAE90 (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x1803CB254 (-_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z.c)
 *     ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x1803CB3C8 (-_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ.c)
 *     WPP_SF_Sddd @ 0x1803CBBFC (WPP_SF_Sddd.c)
 */

__int64 __fastcall CPlayToCharmSession::_RemoveTile(CPlayToCharmSession *this, DeviceDisplayItem *pDeviceItem)
{
  int Logger; // edi
  const _GUID *celem; // r8
  unsigned __int64 _a3; // rsi
  unsigned __int64 index; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  index = 0LL;
  Logger = CPlayToCharmSession::_FindTile(this, pDeviceItem->szID, &index);
  if ( Logger >= 0 )
  {
    celem = (const _GUID *)this->_deviceList._celem;
    _a3 = index;
    if ( index < (unsigned __int64)celem )
    {
      if ( (unsigned __int8 *)index != &celem[-1].Data4[7] )
        memmove(
          &this->_deviceList._parray[index],
          &this->_deviceList._parray[index + 1],
          8 * ((_QWORD)celem - index) - 8);
      --this->_deviceList._celem;
      Logger = CPlayToCharmSession::_PostMessage(this, 0x465u, pDeviceItem, _a3);
    }
    else
    {
      Logger = -2147316575;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sddd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x17u,
        celem,
        pDeviceItem->pszDisplayName,
        _a3,
        this->_deviceList._celem,
        Logger);
    }
  }
  if ( !this->_deviceList._celem )
    Logger = CPlayToCharmSession::_ShowLocalDevice(this, 0);
  if ( Logger >= 0 )
    Logger = CPlayToCharmSession::_UpdateDeviceCount(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  return (unsigned int)Logger;
}
