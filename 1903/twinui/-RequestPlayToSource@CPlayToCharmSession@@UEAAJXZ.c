/*
 * XREFs of ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18039B8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180398108 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180398800 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18039D5C4 (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039D65C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::RequestPlayToSource(CPlayToCharmSession *this)
{
  const _GUID *v2; // r8
  int SessionManager; // edi
  IPlayToManagerPriv *ptr; // rbx
  Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> *v5; // rbx
  HRESULT v6; // edx
  WaitForCompletion::__l2::FTMEventDelegate *v7; // r8
  __int64 v8; // rcx
  INowPlayingSessionInfo *v9; // rbx
  UINT32 StringLen; // ebx
  const wchar_t *StringRawBuffer; // rax
  AgileReferenceOptions v12; // edx
  _WORD *cchStringDataCapacity; // rax
  INowPlayingSessionManager *v14; // rbx
  IImmersiveWindowManager *v15; // rbx
  INowPlayingSessionInfo *v16; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v19; // [rsp+28h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> > spGetSourceOperation; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spInspGetSourceOperation; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IPlayToManagerPriv> spPlayToManagerPriv; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+48h] [rbp-30h] BYREF
  CRPCTimeout rpct; // [rsp+50h] [rbp-28h] BYREF
  HSTRING state; // [rsp+B0h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::PlayTo::IPlayToSource> spPlayToSource; // [rsp+B8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+C0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionInfo> spInfo; // [rsp+C8h] [rbp+50h] BYREF

  CRPCTimeout::CRPCTimeout(&rpct, 0x157Cu);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PlaytoSourceEvaluate_Start, v2);
  spPlayToManagerPriv.ptr_ = 0LL;
  SessionManager = AgileGitPtr::CopyLocal<IPlayToManagerPriv>(
                     (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToManagerPriv> >)&spPlayToManagerPriv);
  if ( SessionManager >= 0 )
  {
    ptr = spPlayToManagerPriv.ptr_;
    spInspGetSourceOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInspGetSourceOperation);
    SessionManager = ptr->RequestPlayToSourceAsync(ptr, 500u, &spInspGetSourceOperation.ptr_);
    if ( SessionManager < 0 )
    {
LABEL_56:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInspGetSourceOperation);
      goto LABEL_57;
    }
    spGetSourceOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetSourceOperation);
    SessionManager = spInspGetSourceOperation.ptr_->QueryInterface(
                       spInspGetSourceOperation.ptr_,
                       &GUID_df055ffd_daab_500f_bc08_dc4f92a9e97b,
                       (void **)&spGetSourceOperation);
    if ( SessionManager < 0 )
    {
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetSourceOperation);
      goto LABEL_56;
    }
    v5 = spGetSourceOperation.ptr_;
    spPlayToSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToSource);
    SessionManager = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *>>(
                       v5,
                       v6,
                       v7);
    if ( SessionManager >= 0 )
      SessionManager = v5->GetResults(v5, &spPlayToSource.ptr_);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0q(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_PlaytoSourceEvaluate_Stop,
        (const _GUID *)(unsigned int)SessionManager);
    if ( SessionManager >= 0 )
    {
      if ( spPlayToSource.ptr_ )
      {
        if ( g_msContractDelay )
          Sleep(g_msContractDelay);
        spNowPlayingSessionManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
        SessionManager = spPlayToSource.ptr_->QueryInterface(
                           spPlayToSource.ptr_,
                           &GUID_9e18f4d8_20f6_4c92_8e99_35ef0f4e8d82,
                           (void **)&spNowPlayingSessionManager);
        if ( SessionManager >= 0 )
        {
          SessionManager = spNowPlayingSessionManager.ptr_->RemoveSession(
                             spNowPlayingSessionManager.ptr_,
                             (INowPlayingSessionInfo *)&this->_spSqmWriter);
          if ( SessionManager >= 0 )
          {
            spInfo.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
            if ( spPlayToSource.ptr_->QueryInterface(
                   spPlayToSource.ptr_,
                   &GUID_aab253eb_3301_4dc4_afba_b2f2ed9635a0,
                   (void **)&spInfo) >= 0 )
            {
              v9 = spInfo.ptr_;
              spConnection.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
              if ( ((int (__fastcall *)(INowPlayingSessionInfo *, Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> *))v9->__vftable[1].AddRef)(
                     v9,
                     &spConnection) >= 0
                && spConnection.ptr_ )
              {
                state = 0LL;
                if ( ((int (__fastcall *)(IPlayToDeviceConnectionPriv *, HSTRING *))spConnection.ptr_->__vftable[1].Disconnect)(
                       spConnection.ptr_,
                       &state) >= 0 )
                {
                  StringLen = WindowsGetStringLen(state);
                  StringRawBuffer = WindowsGetStringRawBuffer(state, 0LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringDataCapacity,
                    StringRawBuffer,
                    StringLen);
                }
                if ( state )
                  WindowsDeleteString(state);
              }
              SessionManager = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
            if ( LODWORD(this->_spSqmWriter.ptr_)
              || (cchStringDataCapacity = (_WORD *)this->_spszSourceAppID._cchStringDataCapacity) != 0LL
              && *cchStringDataCapacity )
            {
              SessionManager = AgileGitPtr::Initialize(
                                 (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>,
                                 v12,
                                 &GUID_7f138a08_fbb7_4b09_8356_aa5f4e335c31,
                                 spPlayToSource.ptr_);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
      }
      else
      {
        SessionManager = -2147467259;
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v8) )
    {
      spNowPlayingSessionManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
      if ( CPlayToCharmSession::_GetSessionManager(
             (CPlayToCharmSession *)((char *)this - 32),
             &spNowPlayingSessionManager.ptr_) >= 0 )
      {
        spInfo.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
        if ( CPlayToCharmSession::_GetSessionInfoFromHWND(
               (CPlayToCharmSession *)((char *)this - 32),
               (HWND__ *)this->_spAgileNowPlayingSessionManager.m_agileRef.ptr_,
               &spInfo.ptr_) >= 0 )
        {
          v14 = spNowPlayingSessionManager.ptr_;
          spConnection.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
          if ( v14->FindSession(v14, spInfo.ptr_, (INowPlayingSession **)&spConnection) >= 0
            && spConnection.ptr_->GetTargetDeviceID(spConnection.ptr_, (wchar_t **)&state) >= 0 )
          {
            BYTE1(this->_spAgilePlayToManagerPriv.m_agileRef.ptr_) = (_DWORD)state == 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
    }
    if ( SessionManager >= 0 )
    {
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToSource);
      goto LABEL_55;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &srwExclusive,
      (_RTL_SRWLOCK *)&this->_spszPreferredUriScheme._cchStringData);
    v19.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    SessionManager = CPlayToCharmSession::_GetSessionManager(
                       (CPlayToCharmSession *)((char *)this - 32),
                       (INowPlayingSessionManager **)&v19);
    if ( SessionManager < 0 )
    {
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
      goto LABEL_54;
    }
    spNowPlayingSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
    SessionManager = CPlayToCharmSession::_GetSessionInfoFromHWND(
                       (CPlayToCharmSession *)((char *)this - 32),
                       (HWND__ *)this->_spAgileNowPlayingSessionManager.m_agileRef.ptr_,
                       (INowPlayingSessionInfo **)&spNowPlayingSessionManager);
    if ( SessionManager < 0 )
    {
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
      goto LABEL_53;
    }
    v15 = v19.ptr_;
    spInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
    SessionManager = ((__int64 (__fastcall *)(IImmersiveWindowManager *, INowPlayingSessionManager *, Microsoft::WRL::ComPtr<INowPlayingSessionInfo> *))v15->__vftable[1].GetMobodyApplication)(
                       v15,
                       spNowPlayingSessionManager.ptr_,
                       &spInfo);
    if ( SessionManager < 0 )
    {
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInfo);
      goto LABEL_52;
    }
    v16 = spInfo.ptr_;
    spConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
    SessionManager = ((__int64 (__fastcall *)(INowPlayingSessionInfo *, Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> *))v16->__vftable[2].QueryInterface)(
                       v16,
                       &spConnection);
    if ( SessionManager >= 0 )
    {
      if ( !spConnection.ptr_ )
        goto LABEL_49;
      SessionManager = spConnection.ptr_->GetDeviceConnectionState(
                         spConnection.ptr_,
                         (PlayToDeviceConnectionStatePriv *)&state);
      if ( SessionManager >= 0 )
      {
        if ( (unsigned int)state <= 1 )
        {
          BYTE4(this->_csList.cs_.OwningThread) = 1;
          goto LABEL_50;
        }
LABEL_49:
        SessionManager = -2147024875;
      }
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
    goto LABEL_51;
  }
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToManagerPriv);
  CBaseRPCTimeout::Disarm(&rpct);
  return (unsigned int)SessionManager;
}
