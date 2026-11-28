/*
 * XREFs of ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1803C8090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017BAA4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803CA5FC (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803CA694 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1803CB408 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_dS @ 0x1803CBC98 (WPP_SF_dS_ea_1803CBC98.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18048EE34 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::OnChange(
        CPlayToCharmSession *this,
        int type,
        INowPlayingSessionInfo *pInfo,
        const wchar_t *szRenderDeviceId)
{
  bool v4; // di
  int Tile; // esi
  wchar_t *pszStringData; // rbx
  IPlayToDeviceConnectionPriv *ptr; // rbx
  int v12; // eax
  INowPlayingSessionInfo_vtbl *v13; // rax
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 index; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+40h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-18h] BYREF
  unsigned int dwPID; // [rsp+98h] [rbp+38h] BYREF

  v4 = 1;
  Tile = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x11u,
      WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
      type,
      szRenderDeviceId);
  }
  if ( type == 2 )
  {
    pszStringData = 0LL;
    spPlayToDeviceConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
    if ( CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 48), &spPlayToDeviceConnection.ptr_) >= 0 )
    {
      memset(&spszAppId, 0, sizeof(spszAppId));
      ptr = spPlayToDeviceConnection.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      spszAppId._cchStringData = -1LL;
      spszAppId._cchStringDataCapacity = -1LL;
      v12 = ptr->GetTargetDeviceID(ptr, &spszAppId._pszStringData);
      pszStringData = 0LL;
      Tile = v12;
      if ( v12 >= 0 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
               &spszAppId,
               szRenderDeviceId,
               0xFFFFFFFFFFFFFFFFuLL) != 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      if ( !v4 )
        goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)&this->_srwLock,
      &csLock);
    Tile = CPlayToCharmSession::_FindTile((CPlayToCharmSession *)((char *)this - 48), szRenderDeviceId, &index);
    if ( Tile >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(this->_spszPreferredUriScheme._cchStringData + 8 * index) + 72LL) != 4 )
        goto LABEL_14;
      v4 = 0;
    }
    if ( !v4 )
    {
LABEL_17:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
      return (unsigned int)Tile;
    }
LABEL_14:
    v13 = pInfo->__vftable;
    memset(&spszAppId, 0, sizeof(spszAppId));
    if ( v13->GetInfo(pInfo, 0LL, &dwPID, 0LL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      spszAppId._cchStringData = -1LL;
      spszAppId._cchStringDataCapacity = -1LL;
      CallerIdentity::GetAppIdFromProcessId(dwPID, &spszAppId._pszStringData);
      pszStringData = spszAppId._pszStringData;
    }
    CPlayToCharmSession::_UpdateState(
      (CPlayToCharmSession *)((char *)this - 48),
      szRenderDeviceId,
      pszStringData,
      PTCCS_Disconnected,
      0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    goto LABEL_17;
  }
  return (unsigned int)Tile;
}
