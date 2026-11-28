/*
 * XREFs of ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1803C9170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C5BF0 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803C627C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x1803CAD9C (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1803CAE2C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::RequestPlayToSource(CPlayToCharmSession *this)
{
  signed int SessionManager; // edi
  IPlayToManagerPriv *ptr; // rbx
  Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> *v4; // rbx
  HRESULT v5; // edx
  WaitForCompletion::__l2::FTMEventDelegate *v6; // r8
  __int64 v7; // rcx
  INowPlayingSessionInfo *v8; // rbx
  UINT32 StringLen; // ebx
  const wchar_t *StringRawBuffer; // rax
  __int64 v11; // rdx
  _WORD *cchStringData; // rax
  bool v13; // zf
  char v14; // al
  INowPlayingSessionManager *v15; // rbx
  ITaskService *v16; // rbx
  INowPlayingSessionInfo *v17; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v20; // [rsp+28h] [rbp-50h] BYREF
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
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PlaytoSourceEvaluate_Start);
  spPlayToManagerPriv.ptr_ = 0LL;
  SessionManager = AgileGitPtr::CopyLocal<IPlayToManagerPriv>(
                     (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToManagerPriv> >)&spPlayToManagerPriv);
  if ( SessionManager >= 0 )
  {
    ptr = spPlayToManagerPriv.ptr_;
    spInspGetSourceOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspGetSourceOperation);
    SessionManager = ptr->RequestPlayToSourceAsync(ptr, 500u, &spInspGetSourceOperation.ptr_);
    if ( SessionManager < 0 )
    {
LABEL_57:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspGetSourceOperation);
      goto LABEL_58;
    }
    spGetSourceOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGetSourceOperation);
    SessionManager = spInspGetSourceOperation.ptr_->QueryInterface(
                       spInspGetSourceOperation.ptr_,
                       &GUID_df055ffd_daab_500f_bc08_dc4f92a9e97b,
                       (void **)&spGetSourceOperation);
    if ( SessionManager < 0 )
    {
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGetSourceOperation);
      goto LABEL_57;
    }
    v4 = spGetSourceOperation.ptr_;
    spPlayToSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToSource);
    SessionManager = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *>>(
                       v4,
                       v5,
                       v6);
    if ( SessionManager >= 0 )
      SessionManager = v4->GetResults(v4, &spPlayToSource.ptr_);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PlaytoSourceEvaluate_Stop, SessionManager);
    if ( SessionManager >= 0 )
    {
      LOBYTE(v7) = spPlayToSource.ptr_ != 0LL;
      SessionManager = spPlayToSource.ptr_ == 0LL ? 0x80004005 : 0;
      if ( spPlayToSource.ptr_ )
      {
        if ( g_msContractDelay )
          Sleep(g_msContractDelay);
        spNowPlayingSessionManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
        SessionManager = spPlayToSource.ptr_->QueryInterface(
                           spPlayToSource.ptr_,
                           &GUID_9e18f4d8_20f6_4c92_8e99_35ef0f4e8d82,
                           (void **)&spNowPlayingSessionManager);
        if ( SessionManager >= 0 )
        {
          SessionManager = spNowPlayingSessionManager.ptr_->RemoveSession(
                             spNowPlayingSessionManager.ptr_,
                             (INowPlayingSessionInfo *)&this->_spAgilePlayToDeviceConnection);
          if ( SessionManager >= 0 )
          {
            spInfo.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
            if ( spPlayToSource.ptr_->QueryInterface(
                   spPlayToSource.ptr_,
                   &GUID_aab253eb_3301_4dc4_afba_b2f2ed9635a0,
                   (void **)&spInfo) >= 0 )
            {
              v8 = spInfo.ptr_;
              spConnection.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
              if ( ((int (__fastcall *)(INowPlayingSessionInfo *, Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> *))v8->__vftable[1].AddRef)(
                     v8,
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
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringData,
                    StringRawBuffer,
                    StringLen);
                }
                if ( state )
                  WindowsDeleteString(state);
              }
              SessionManager = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
            if ( LODWORD(this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_) )
              goto LABEL_30;
            cchStringData = (_WORD *)this->_spszSourceAppID._cchStringData;
            if ( !cchStringData || (v13 = *cchStringData == 0, v14 = 1, v13) )
              v14 = 0;
            if ( v14 )
LABEL_30:
              SessionManager = AgileGitPtr::Initialize(
                                 (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>,
                                 v11,
                                 &GUID_7f138a08_fbb7_4b09_8356_aa5f4e335c31,
                                 spPlayToSource.ptr_);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v7) )
    {
      spNowPlayingSessionManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
      if ( CPlayToCharmSession::_GetSessionManager(
             (CPlayToCharmSession *)((char *)this - 40),
             &spNowPlayingSessionManager.ptr_) >= 0 )
      {
        spInfo.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
        if ( CPlayToCharmSession::_GetSessionInfoFromHWND(
               (CPlayToCharmSession *)((char *)this - 40),
               (HWND__ *)this->_spAgilePlayToManagerPriv._spAgileReference.ptr_,
               &spInfo.ptr_) >= 0 )
        {
          v15 = spNowPlayingSessionManager.ptr_;
          spConnection.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
          if ( v15->FindSession(v15, spInfo.ptr_, (INowPlayingSession **)&spConnection) >= 0
            && spConnection.ptr_->GetTargetDeviceID(spConnection.ptr_, (wchar_t **)&state) >= 0 )
          {
            BYTE1(this->_spAgilePlayToSource._spAgileReference.ptr_) = (_DWORD)state == 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    }
    if ( SessionManager >= 0 )
    {
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToSource);
      goto LABEL_56;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, (_RTL_SRWLOCK *)&this->_spszPreferredUriScheme);
    v20.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    SessionManager = CPlayToCharmSession::_GetSessionManager(
                       (CPlayToCharmSession *)((char *)this - 40),
                       (INowPlayingSessionManager **)&v20);
    if ( SessionManager < 0 )
    {
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
      goto LABEL_55;
    }
    spNowPlayingSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    SessionManager = CPlayToCharmSession::_GetSessionInfoFromHWND(
                       (CPlayToCharmSession *)((char *)this - 40),
                       (HWND__ *)this->_spAgilePlayToManagerPriv._spAgileReference.ptr_,
                       (INowPlayingSessionInfo **)&spNowPlayingSessionManager);
    if ( SessionManager < 0 )
    {
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
      goto LABEL_54;
    }
    v16 = v20.ptr_;
    spInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
    SessionManager = v16->GetRunningTasks(v16, (int)spNowPlayingSessionManager.ptr_, (IRunningTaskCollection **)&spInfo);
    if ( SessionManager < 0 )
    {
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
      goto LABEL_53;
    }
    v17 = spInfo.ptr_;
    spConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
    SessionManager = ((__int64 (__fastcall *)(INowPlayingSessionInfo *, Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> *))v17->__vftable[2].QueryInterface)(
                       v17,
                       &spConnection);
    if ( SessionManager >= 0 )
    {
      if ( !spConnection.ptr_ )
        goto LABEL_50;
      SessionManager = spConnection.ptr_->GetDeviceConnectionState(
                         spConnection.ptr_,
                         (PlayToDeviceConnectionStatePriv *)&state);
      if ( SessionManager >= 0 )
      {
        if ( (unsigned int)state <= 1 )
        {
          LOBYTE(this->_csList.cs_.RecursionCount) = 1;
          goto LABEL_51;
        }
LABEL_50:
        SessionManager = -2147024875;
      }
    }
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
    goto LABEL_52;
  }
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToManagerPriv);
  CBaseRPCTimeout::Disarm(&rpct);
  return (unsigned int)SessionManager;
}
