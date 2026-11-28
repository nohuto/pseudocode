/*
 * XREFs of ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18037C0C8
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x180379AF0 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18037A700 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x18037C5B8 (-_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037CA98 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18037CFB0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037D1E0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18010DF54 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

__int64 __fastcall CPlayToCharmSession::_FindTile(_RTL_CRITICAL_SECTION *this, const WCHAR *a2, unsigned __int64 *a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // r9
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = -2147023728;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 7, &v10);
  v7 = 0;
  if ( this[6].OwningThread )
  {
    v8 = 0LL;
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
              *(const WCHAR ***)(*(_QWORD *)&this[6].LockCount + 8 * v8),
              a2,
              -1) != 2 )
    {
      v8 = ++v7;
      if ( (HANDLE)v7 >= this[6].OwningThread )
        goto LABEL_7;
    }
    v6 = 0;
    *a3 = v7;
  }
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return v6;
}
