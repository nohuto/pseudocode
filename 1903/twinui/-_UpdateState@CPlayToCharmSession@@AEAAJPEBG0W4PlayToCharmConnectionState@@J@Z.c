/*
 * XREFs of ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039DCCC
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x18039A7E0 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x18039A9E0 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18039AD30 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x18039C868 (-_ClearState@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039C8F4 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CBDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x1803991AC (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 *     ?Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z @ 0x180399E64 (-Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18039CDE8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18039DF70 (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 *     WPP_SF_dSSd @ 0x18039E588 (WPP_SF_dSSd.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateState(
        CPlayToCharmSession *this,
        const wchar_t *pszDeviceId,
        const wchar_t *pszSourceAppId,
        __int32 state,
        HRESULT hrError)
{
  int Tile; // eax
  HRESULT v10; // r14d
  CPlayToCharmSessionState *v11; // rdx
  __int64 v12; // rcx
  int id; // edi
  CPlayToCharmSessionState *v14; // rax
  CPlayToCharmSessionState *v15; // rbx
  unsigned __int16 v16; // dx
  const _GUID *v17; // r8
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection result; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+80h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &result);
  Tile = CPlayToCharmSession::_FindTile(this, pszDeviceId, (unsigned __int64 *)&srwExclusive);
  v10 = hrError;
  if ( Tile >= 0 )
  {
    v11 = this->_deviceList._parray[(__int64)srwExclusive.sync_];
    if ( v11 )
    {
      v11->connectionState = state;
      v11->hrConnectionError = v10;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&result);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, &this->_srwLock.SRWLock_);
  id = 0;
  if ( this->_hwndMessage && CompareStringOrdinal(pszDeviceId, -1, (LPCWCH)L"Local", -1, 0) != 2 )
  {
    v14 = (CPlayToCharmSessionState *)operator new(0x50uLL, &std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      memset_0(v14, 0, sizeof(CPlayToCharmSessionState));
      v15->spszDeviceName._cchStringData = 0LL;
      v15->spszDeviceName._cchStringDataCapacity = 0LL;
      v15->spszSourceAppId._pszStringData = 0LL;
      v15->spszSourceAppId._cchStringData = 0LL;
      v15->spszSourceAppId._cchStringDataCapacity = 0LL;
    }
    else
    {
      v15 = 0LL;
    }
    if ( v15 )
    {
      id = CPlayToCharmSessionState::Initialize(
             v15,
             pszDeviceId,
             0LL,
             pszSourceAppId,
             (PlayToCharmConnectionState)state,
             v10);
      if ( id >= 0 )
      {
        if ( PostMessageW(this->_hwndMessage, 0x429u, 0LL, (LPARAM)v15) )
        {
          id = 0;
          goto LABEL_16;
        }
        id = ResultFromKnownLastError();
        if ( id >= 0 )
          goto LABEL_16;
      }
      CPlayToCharmSessionState::`scalar deleting destructor'(v15);
      goto LABEL_16;
    }
    id = -2147024882;
  }
LABEL_16:
  if ( (unsigned int)WinSqmIsOptedIn(v12) && this->_fDeviceSelected && (state == 1 || state == 4) )
  {
    this->_fDeviceSelected = 0;
    CPlayToCharmSession::_WriteSqmSelectAction(this, DC_SELECT, state == 1);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dSSd(*((_QWORD *)WPP_GLOBAL_Control + 12), v16, v17, state, pszDeviceId, pszSourceAppId, id);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)id;
}
