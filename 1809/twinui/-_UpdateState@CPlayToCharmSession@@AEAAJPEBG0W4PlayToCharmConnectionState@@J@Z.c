/*
 * XREFs of ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18037CFB0
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x180379AF0 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x180379CF0 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18037A040 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18037A700 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x18037BB5C (-_ClearState@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18037BBE8 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037BEBC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x1803784FC (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 *     ?Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z @ 0x180379174 (-Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18037C0C8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18037D274 (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 *     WPP_SF_dSSd @ 0x18037D900 (WPP_SF_dSSd.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateState(
        __int64 a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5)
{
  int Tile; // eax
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int Error; // edi
  CPlayToCharmSessionState *v14; // rax
  CPlayToCharmSessionState *v15; // rbx
  _RTL_CRITICAL_SECTION *v17[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 280), v17);
  Tile = CPlayToCharmSession::_FindTile((_RTL_CRITICAL_SECTION *)a1, a2, &v18);
  v10 = a5;
  if ( Tile >= 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 248) + 8 * v18);
    if ( v11 )
    {
      *(_DWORD *)(v11 + 72) = a4;
      *(_DWORD *)(v11 + 76) = v10;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v17);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v18, (RTL_SRWLOCK *)(a1 + 232));
  Error = 0;
  if ( *(_QWORD *)(a1 + 128) && CompareStringOrdinal(a2, -1, (LPCWCH)L"Local", -1, 0) != 2 )
  {
    v14 = (CPlayToCharmSessionState *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      memset_0(v14, 0, 0x50uLL);
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 1) = 0LL;
      *((_QWORD *)v15 + 2) = 0LL;
      *((_QWORD *)v15 + 3) = 0LL;
      *((_QWORD *)v15 + 4) = 0LL;
      *((_QWORD *)v15 + 5) = 0LL;
      *((_QWORD *)v15 + 6) = 0LL;
      *((_QWORD *)v15 + 7) = 0LL;
      *((_QWORD *)v15 + 8) = 0LL;
    }
    else
    {
      v15 = 0LL;
    }
    if ( v15 )
    {
      Error = CPlayToCharmSessionState::Initialize((__int64)v15, (const unsigned __int16 *)a2, 0LL, a3, a4, v10);
      if ( Error >= 0 )
      {
        if ( PostMessageW(*(HWND *)(a1 + 128), 0x429u, 0LL, (LPARAM)v15) )
        {
          Error = 0;
          goto LABEL_16;
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          goto LABEL_16;
      }
      CPlayToCharmSessionState::`scalar deleting destructor'(v15);
      goto LABEL_16;
    }
    Error = -2147024882;
  }
LABEL_16:
  if ( (unsigned int)WinSqmIsOptedIn(v12) && *(_BYTE *)(a1 + 114) && (a4 == 1 || a4 == 4) )
  {
    *(_BYTE *)(a1 + 114) = 0;
    CPlayToCharmSession::_WriteSqmSelectAction(a1, 1LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dSSd(*((_QWORD *)WPP_GLOBAL_Control + 12), (__int64)a2, (__int64)a3, Error);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v18);
  return (unsigned int)Error;
}
