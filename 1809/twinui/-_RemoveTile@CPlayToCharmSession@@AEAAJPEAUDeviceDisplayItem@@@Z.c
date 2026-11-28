/*
 * XREFs of ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037CA98
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180379F30 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037D1E0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18037C0C8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18037C9C0 (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x18037CDD4 (-_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z.c)
 *     ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x18037CF64 (-_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ.c)
 *     WPP_SF_Sddd @ 0x18037D7D0 (WPP_SF_Sddd.c)
 */

__int64 __fastcall CPlayToCharmSession::_RemoveTile(_RTL_CRITICAL_SECTION *this, WCHAR *a2)
{
  int Tile; // ebx
  int v5; // r8d
  unsigned __int64 OwningThread; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 7, &v10);
  v9 = 0LL;
  Tile = CPlayToCharmSession::_FindTile(this, a2 + 8, &v9);
  if ( Tile >= 0 )
  {
    OwningThread = (unsigned __int64)this[6].OwningThread;
    v7 = v9;
    if ( v9 < OwningThread )
    {
      if ( v9 != OwningThread - 1 )
      {
        memmove_0(
          (void *)(*(_QWORD *)&this[6].LockCount + 8 * v9),
          (const void *)(*(_QWORD *)&this[6].LockCount + 8 * v9 + 8),
          8 * (OwningThread - v9) - 8);
        OwningThread = (unsigned __int64)this[6].OwningThread;
      }
      this[6].OwningThread = (HANDLE)(OwningThread - 1);
      Tile = CPlayToCharmSession::_PostMessage((HWND *)this, 0x465u, (struct DeviceDisplayItem *)a2, v7);
    }
    else
    {
      Tile = -2147316575;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sddd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        23,
        v5,
        *((_QWORD *)a2 + 132),
        v7,
        (char)this[6].OwningThread,
        Tile);
    }
  }
  if ( !this[6].OwningThread )
    Tile = CPlayToCharmSession::_ShowLocalDevice((CPlayToCharmSession *)this, 0);
  if ( Tile >= 0 )
    Tile = CPlayToCharmSession::_UpdateDeviceCount((CPlayToCharmSession *)this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return (unsigned int)Tile;
}
