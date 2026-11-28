/*
 * XREFs of ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CB620
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803C84B0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803C7CA0 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803C9C7C (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803CA5FC (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CAF58 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateTile(CPlayToCharmSession *this, DeviceDisplayItem *pDeviceItem)
{
  int Tile; // edi
  int v5; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 index; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  Tile = CPlayToCharmSession::_FindTile(this, pDeviceItem->szID, &index);
  if ( Tile < 0 )
  {
    if ( pDeviceItem->state == DDIS_Connected )
    {
      v5 = CPlayToCharmSession::_AddTile(this, pDeviceItem);
      goto LABEL_7;
    }
  }
  else if ( pDeviceItem->state == DDIS_Disabled && !IsWakeableDevice(pDeviceItem) )
  {
    v5 = CPlayToCharmSession::_RemoveTile(this, pDeviceItem);
LABEL_7:
    Tile = v5;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  return (unsigned int)Tile;
}
