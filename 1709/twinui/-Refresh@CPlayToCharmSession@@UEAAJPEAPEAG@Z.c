/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803C8B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x1802B85EC (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x1803C9DF8 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803CA5FC (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1803CAE2C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x1803CAEDC (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1803CB07C (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1803CB408 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x1803CBE88 (WPP_SF_ddSSqd.c)
 */

__int64 __fastcall CPlayToCharmSession::Refresh(CPlayToCharmSession *this, wchar_t **ppszPlayingDeviceId)
{
  unsigned int v2; // r15d
  wchar_t *pszStringData; // rdi
  unsigned __int64 cchStringData; // r14
  unsigned __int64 cchStringDataCapacity; // rsi
  int SessionManager; // ebx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  int id; // eax
  unsigned __int16 v11; // dx
  const _GUID *v12; // r8
  const wchar_t *v13; // r8
  int v14; // eax
  PVOID *v15; // rcx
  __int64 v16; // rbx
  wchar_t *v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rsi
  wchar_t *v20; // rax
  wchar_t *v21; // rcx
  __int64 v22; // rdx
  wchar_t v23; // r8
  bool v24; // zf
  wchar_t *v25; // rax
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+50h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPlayingDeviceId; // [rsp+58h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+70h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+78h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spDataSource; // [rsp+90h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppId; // [rsp+98h] [rbp-31h] BYREF
  HWND__ *hwndSession; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 index; // [rsp+B8h] [rbp-11h] BYREF
  CRPCTimeout rpct; // [rsp+C0h] [rbp-9h] BYREF
  PlayToDeviceConnectionStatePriv state; // [rsp+130h] [rbp+67h] BYREF
  wchar_t **v37; // [rsp+138h] [rbp+6Fh]
  unsigned int dwSessions; // [rsp+140h] [rbp+77h] BYREF
  INowPlayingSession **rgSessions; // [rsp+148h] [rbp+7Fh] BYREF

  v37 = ppszPlayingDeviceId;
  v2 = 0;
  *ppszPlayingDeviceId = 0LL;
  pszStringData = 0LL;
  memset(&spszPlayingDeviceId, 0, sizeof(spszPlayingDeviceId));
  cchStringData = 0LL;
  cchStringDataCapacity = 0LL;
  spNowPlayingSessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  SessionManager = CPlayToCharmSession::_GetSessionManager(
                     (CPlayToCharmSession *)((char *)this - 40),
                     &spNowPlayingSessionManager.ptr_);
  if ( SessionManager < 0 )
    goto LABEL_72;
  SessionManager = spNowPlayingSessionManager.ptr_->GetSessions(
                     spNowPlayingSessionManager.ptr_,
                     &dwSessions,
                     &rgSessions);
  if ( SessionManager < 0 )
    goto LABEL_72;
  v8 = dwSessions;
  if ( !dwSessions )
    goto LABEL_41;
  do
  {
    v9 = v2;
    if ( !rgSessions[v9] )
      goto LABEL_39;
    memset(&spszDeviceId, 0, sizeof(spszDeviceId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
    spszDeviceId._cchStringData = -1LL;
    spszDeviceId._cchStringDataCapacity = -1LL;
    SessionManager = rgSessions[v9]->get_RenderDeviceId(rgSessions[v9], (wchar_t **)&spszDeviceId);
    if ( SessionManager >= 0 )
    {
      memset(&spszSourceAppId, 0, sizeof(spszSourceAppId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
      spszSourceAppId._cchStringData = -1LL;
      spszSourceAppId._cchStringDataCapacity = -1LL;
      SessionManager = rgSessions[v9]->get_SourceAppId(rgSessions[v9], (wchar_t **)&spszSourceAppId);
      if ( SessionManager < 0 )
        goto LABEL_37;
      SessionManager = rgSessions[v9]->get_HWND(rgSessions[v9], &hwndSession);
      if ( SessionManager < 0 )
        goto LABEL_37;
      spConnection.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
      SessionManager = rgSessions[v9]->get_Connection(rgSessions[v9], (IPlayToDeviceConnectionPriv **)&spConnection);
      if ( SessionManager < 0 || !spConnection.ptr_ )
      {
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
LABEL_37:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
        goto LABEL_38;
      }
      spDataSource.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataSource);
      SessionManager = rgSessions[v9]->ActivateMediaPlaybackDataSource(
                         rgSessions[v9],
                         (IMediaPlaybackDataSource **)&spDataSource);
      if ( SessionManager < 0 )
      {
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataSource);
        goto LABEL_36;
      }
      CRPCTimeout::CRPCTimeout(&rpct, 0x157Cu);
      id = spConnection.ptr_->GetDeviceConnectionState(spConnection.ptr_, &state);
      SessionManager = id;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_ddSSqd(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          v11,
          v12,
          v2,
          state,
          spszDeviceId._pszStringData,
          spszSourceAppId._pszStringData,
          hwndSession,
          id);
      }
      if ( SessionManager < 0 )
      {
LABEL_34:
        CBaseRPCTimeout::Disarm(&rpct);
        goto LABEL_35;
      }
      if ( hwndSession == (HWND__ *)this->_spAgilePlayToManagerPriv._spAgileReference.ptr_ )
      {
        SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                           (CPlayToCharmSession *)((char *)this - 40),
                           spConnection.ptr_,
                           &state);
        if ( SessionManager < 0 )
          goto LABEL_27;
        SessionManager = CPlayToCharmSession::_SetConnection(
                           (CPlayToCharmSession *)((char *)this - 40),
                           spConnection.ptr_,
                           1);
        if ( SessionManager < 0 )
          goto LABEL_27;
        if ( (unsigned int)state <= PTDCSP_CONNECTED )
          SessionManager = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             &spszPlayingDeviceId,
                             spszDeviceId._pszStringData,
                             0xFFFFFFFFFFFFFFFFuLL);
        if ( SessionManager < 0 )
          goto LABEL_27;
        index = 0LL;
        if ( CPlayToCharmSession::_FindTile(
               (CPlayToCharmSession *)((char *)this - 40),
               spszDeviceId._pszStringData,
               &index) >= 0 )
          goto LABEL_27;
        v14 = CPlayToCharmSession::_AddTile(
                (CPlayToCharmSession *)((char *)this - 40),
                spszDeviceId._pszStringData,
                v13);
        SessionManager = v14;
        v15 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
        {
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
          {
LABEL_28:
            if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 108) & 1) != 0 && *((_BYTE *)v15 + 105) >= 4u )
              WPP_SF_S(
                (unsigned __int64)v15[12],
                0xEu,
                WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
                (const wchar_t *)this->_spSqmWriter.ptr_);
            goto LABEL_32;
          }
          WPP_SF_Sdd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xDu,
            WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
            spszDeviceId._pszStringData,
            state,
            v14);
LABEL_27:
          v15 = (PVOID *)WPP_GLOBAL_Control;
          goto LABEL_28;
        }
      }
LABEL_32:
      if ( SessionManager >= 0 )
        SessionManager = CPlayToCharmSession::_UpdateState(
                           (CPlayToCharmSession *)((char *)this - 40),
                           spszDeviceId._pszStringData,
                           spszSourceAppId._pszStringData,
                           (PlayToCharmConnectionState)state,
                           0);
      goto LABEL_34;
    }
LABEL_38:
    rgSessions[v9]->Release(rgSessions[v9]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
    v8 = dwSessions;
LABEL_39:
    ++v2;
  }
  while ( v2 < v8 );
  cchStringDataCapacity = spszPlayingDeviceId._cchStringDataCapacity;
  cchStringData = spszPlayingDeviceId._cchStringData;
  pszStringData = spszPlayingDeviceId._pszStringData;
LABEL_41:
  CoTaskMemFree(rgSessions);
  if ( SessionManager < 0 )
    goto LABEL_72;
  if ( pszStringData )
    goto LABEL_68;
  v16 = 6LL;
  if ( cchStringDataCapacity != -1LL )
  {
    if ( !cchStringDataCapacity )
      goto LABEL_48;
    if ( cchStringDataCapacity >= 6 )
      goto LABEL_59;
    v18 = 2 * cchStringDataCapacity;
    if ( is_mul_ok(cchStringDataCapacity, 2uLL) )
    {
      v19 = 2 * cchStringDataCapacity;
      if ( v18 < 6 )
        v19 = 6LL;
      v20 = (wchar_t *)CoTaskMemRealloc(0LL, 2 * v19);
      if ( v20 )
      {
        spszPlayingDeviceId._cchStringDataCapacity = v19;
        pszStringData = v20;
        spszPlayingDeviceId._pszStringData = v20;
LABEL_59:
        cchStringDataCapacity = 0LL;
        goto LABEL_60;
      }
      SessionManager = -2147024882;
    }
    else
    {
      SessionManager = -2147024362;
    }
LABEL_68:
    cchStringDataCapacity = 0LL;
    goto LABEL_69;
  }
  spszPlayingDeviceId._cchStringDataCapacity = 0LL;
  cchStringDataCapacity = 0LL;
  if ( cchStringData == -1LL )
    cchStringData = 0LL;
  spszPlayingDeviceId._cchStringData = cchStringData;
LABEL_48:
  if ( !is_mul_ok(6uLL, 2uLL) )
  {
    SessionManager = -2147024362;
    goto LABEL_69;
  }
  v17 = (wchar_t *)CoTaskMemAlloc(0xCuLL);
  if ( v17 )
  {
    spszPlayingDeviceId._cchStringDataCapacity = 6LL;
    pszStringData = v17;
    spszPlayingDeviceId._pszStringData = v17;
    *v17 = cchStringDataCapacity;
LABEL_60:
    v21 = pszStringData;
    do
    {
      v22 = v16 - 1;
      if ( v16 == 1 )
        break;
      v23 = *(wchar_t *)((char *)v21 + L"Local" - (const char *)pszStringData);
      if ( !v23 )
        break;
      *v21 = v23;
      --v16;
      ++v21;
    }
    while ( v22 );
    v24 = v16 == 0;
    spszPlayingDeviceId._cchStringData = 5LL;
    v25 = v21 - 1;
    SessionManager = cchStringDataCapacity;
    if ( !v24 )
      v25 = v21;
    *v25 = cchStringDataCapacity;
  }
  else
  {
    SessionManager = -2147024882;
  }
LABEL_69:
  if ( SessionManager >= 0 && pszStringData )
  {
    spszPlayingDeviceId._pszStringData = (wchar_t *)cchStringDataCapacity;
    spszPlayingDeviceId._cchStringDataCapacity = cchStringDataCapacity;
    spszPlayingDeviceId._cchStringData = cchStringDataCapacity;
    *v37 = pszStringData;
  }
LABEL_72:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPlayingDeviceId);
  return (unsigned int)SessionManager;
}
