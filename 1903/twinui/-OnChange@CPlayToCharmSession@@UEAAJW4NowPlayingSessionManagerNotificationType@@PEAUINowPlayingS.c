/*
 * XREFs of ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x18039A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_dS @ 0x18020CC68 (WPP_SF_dS_ea_18020CC68.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18039CDE8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CE84 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039DCCC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180430584 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::OnChange(
        CPlayToCharmSession *this,
        int type,
        INowPlayingSessionInfo *pInfo,
        const _GUID *szRenderDeviceId)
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
      WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
      type,
      szRenderDeviceId);
  }
  if ( type == 2 )
  {
    pszStringData = 0LL;
    spPlayToDeviceConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
    if ( CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 40), &spPlayToDeviceConnection.ptr_) >= 0 )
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
               (const wchar_t *)szRenderDeviceId,
               0xFFFFFFFFFFFFFFFFuLL) != 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      if ( !v4 )
        goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)&this->_hMutexHeld,
      &csLock);
    Tile = CPlayToCharmSession::_FindTile(
             (CPlayToCharmSession *)((char *)this - 40),
             (const wchar_t *)szRenderDeviceId,
             &index);
    if ( Tile >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(this->_spszPreferredUriScheme._cchStringDataCapacity + 8 * index) + 72LL) != 4 )
        goto LABEL_14;
      v4 = 0;
    }
    if ( !v4 )
    {
LABEL_17:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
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
      (CPlayToCharmSession *)((char *)this - 40),
      (const wchar_t *)szRenderDeviceId,
      pszStringData,
      PTCCS_Disconnected,
      0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    goto LABEL_17;
  }
  return (unsigned int)Tile;
}
