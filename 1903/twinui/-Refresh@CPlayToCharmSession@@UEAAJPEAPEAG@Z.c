/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x1802A8510 (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039C5A8 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18039CDE8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039D65C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18039D72C (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039DCCC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x18039E714 (WPP_SF_ddSSqd.c)
 */

__int64 __fastcall CPlayToCharmSession::Refresh(CPlayToCharmSession *this, wchar_t **ppszPlayingDeviceId)
{
  wchar_t *pszStringData; // rdi
  wchar_t **v4; // r12
  int SessionManager; // ebx
  unsigned int v6; // ecx
  int v7; // r14d
  int id; // eax
  unsigned __int16 v9; // dx
  const _GUID *v10; // r8
  const wchar_t *v11; // r8
  int v12; // eax
  PVOID *v13; // rcx
  int v14; // eax
  wchar_t *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  wchar_t v18; // r9
  wchar_t *v19; // rax
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+50h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+58h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+60h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spDataSource; // [rsp+78h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPlayingDeviceId; // [rsp+80h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppId; // [rsp+98h] [rbp-31h] BYREF
  HWND__ *hwndSession; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 index; // [rsp+B8h] [rbp-11h] BYREF
  CRPCTimeout rpct; // [rsp+C0h] [rbp-9h] BYREF
  PlayToDeviceConnectionStatePriv state; // [rsp+130h] [rbp+67h] BYREF
  wchar_t **v31; // [rsp+138h] [rbp+6Fh]
  unsigned int dwSessions; // [rsp+140h] [rbp+77h] BYREF
  INowPlayingSession **rgSessions; // [rsp+148h] [rbp+7Fh] BYREF

  v31 = ppszPlayingDeviceId;
  *ppszPlayingDeviceId = 0LL;
  pszStringData = 0LL;
  memset(&spszPlayingDeviceId, 0, sizeof(spszPlayingDeviceId));
  v4 = ppszPlayingDeviceId;
  spNowPlayingSessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
  SessionManager = CPlayToCharmSession::_GetSessionManager(
                     (CPlayToCharmSession *)((char *)this - 32),
                     &spNowPlayingSessionManager.ptr_);
  if ( SessionManager >= 0 )
  {
    SessionManager = spNowPlayingSessionManager.ptr_->GetSessions(
                       spNowPlayingSessionManager.ptr_,
                       &dwSessions,
                       &rgSessions);
    if ( SessionManager >= 0 )
    {
      v6 = dwSessions;
      v7 = 0;
      if ( dwSessions )
      {
        while ( !rgSessions[v7] )
        {
LABEL_39:
          if ( ++v7 >= v6 )
          {
            pszStringData = spszPlayingDeviceId._pszStringData;
            v4 = v31;
            goto LABEL_41;
          }
        }
        memset(&spszDeviceId, 0, sizeof(spszDeviceId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
        spszDeviceId._cchStringData = -1LL;
        spszDeviceId._cchStringDataCapacity = -1LL;
        SessionManager = rgSessions[v7]->get_RenderDeviceId(rgSessions[v7], (wchar_t **)&spszDeviceId);
        if ( SessionManager < 0 )
        {
LABEL_38:
          rgSessions[v7]->Release(rgSessions[v7]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
          v6 = dwSessions;
          goto LABEL_39;
        }
        memset(&spszSourceAppId, 0, sizeof(spszSourceAppId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
        spszSourceAppId._cchStringData = -1LL;
        spszSourceAppId._cchStringDataCapacity = -1LL;
        SessionManager = rgSessions[v7]->get_SourceAppId(rgSessions[v7], (wchar_t **)&spszSourceAppId);
        if ( SessionManager < 0
          || (SessionManager = rgSessions[v7]->get_HWND(rgSessions[v7], &hwndSession), SessionManager < 0) )
        {
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
          goto LABEL_38;
        }
        spConnection.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
        SessionManager = rgSessions[v7]->get_Connection(rgSessions[v7], (IPlayToDeviceConnectionPriv **)&spConnection);
        if ( SessionManager < 0 || !spConnection.ptr_ )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
          goto LABEL_37;
        }
        spDataSource.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataSource);
        SessionManager = rgSessions[v7]->ActivateMediaPlaybackDataSource(
                           rgSessions[v7],
                           (IMediaPlaybackDataSource **)&spDataSource);
        if ( SessionManager < 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataSource);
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
            v9,
            v10,
            v7,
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
        if ( hwndSession == (HWND__ *)this->_spAgileNowPlayingSessionManager.m_agileRef.ptr_ )
        {
          SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                             (CPlayToCharmSession *)((char *)this - 32),
                             spConnection.ptr_,
                             &state);
          if ( SessionManager < 0 )
            goto LABEL_27;
          SessionManager = CPlayToCharmSession::_SetConnection(
                             (CPlayToCharmSession *)((char *)this - 32),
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
                 (CPlayToCharmSession *)((char *)this - 32),
                 spszDeviceId._pszStringData,
                 &index) >= 0 )
            goto LABEL_27;
          v12 = CPlayToCharmSession::_AddTile(
                  (CPlayToCharmSession *)((char *)this - 32),
                  spszDeviceId._pszStringData,
                  v11);
          SessionManager = v12;
          v13 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
            {
LABEL_28:
              if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 108) & 1) != 0 && *((_BYTE *)v13 + 105) >= 4u )
                WPP_SF_S(
                  (unsigned __int64)v13[12],
                  0xEu,
                  WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
                  *(const _GUID **)&this->_fAppInvoked);
              goto LABEL_32;
            }
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
              (const _GUID *)spszDeviceId._pszStringData,
              state,
              v12);
LABEL_27:
            v13 = (PVOID *)WPP_GLOBAL_Control;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( SessionManager >= 0 )
          SessionManager = CPlayToCharmSession::_UpdateState(
                             (CPlayToCharmSession *)((char *)this - 32),
                             spszDeviceId._pszStringData,
                             spszSourceAppId._pszStringData,
                             (PlayToCharmConnectionState)state,
                             0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(rgSessions);
      if ( SessionManager >= 0 )
      {
        if ( !pszStringData )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  &spszPlayingDeviceId,
                  5uLL);
          pszStringData = spszPlayingDeviceId._pszStringData;
          SessionManager = v14;
          if ( v14 >= 0 )
          {
            v15 = spszPlayingDeviceId._pszStringData;
            v16 = 6LL;
            do
            {
              v17 = v16 - 1;
              if ( v16 == 1 )
                break;
              v18 = *(wchar_t *)((char *)v15 + L"Local" - (const char *)pszStringData);
              if ( !v18 )
                break;
              *v15 = v18;
              --v16;
              ++v15;
            }
            while ( v17 );
            spszPlayingDeviceId._cchStringData = 5LL;
            v19 = v15 - 1;
            if ( v16 )
              v19 = v15;
            *v19 = 0;
          }
        }
        if ( SessionManager >= 0 && pszStringData )
        {
          memset(&spszPlayingDeviceId, 0, sizeof(spszPlayingDeviceId));
          *v4 = pszStringData;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPlayingDeviceId);
  return (unsigned int)SessionManager;
}
