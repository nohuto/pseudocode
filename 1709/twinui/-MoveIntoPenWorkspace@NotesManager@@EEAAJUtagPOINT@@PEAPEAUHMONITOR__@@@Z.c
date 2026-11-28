/*
 * XREFs of ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18031A560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x180314A94 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3548b68233e1cca6c134dadfd7390df7___ @ 0x180315050 (Windows--Internal--ComTaskPool--QueueTask__lambda_3548b68233e1cca6c134dadfd7390df7___.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x18031543C (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180316C58 (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x18031A280 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18031E1B4 (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x180321F6C (-Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18032FF0C (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18033269C (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_RegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180335A78 (-_RegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180337880 (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::MoveIntoPenWorkspace(NotesManager *this, tagPOINT ptReference, HMONITOR__ **hMonitor)
{
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  bool v9; // r8
  HRESULT IsScreenLocked; // eax
  HRESULT WindowAbove; // eax
  HRESULT v12; // eax
  unsigned __int64 Value; // rdx
  unsigned int v14; // r12d
  HRESULT v15; // eax
  HRESULT MainWindow; // eax
  const wchar_t *v17; // rax
  const wchar_t *v18; // rbx
  Windows::Internal::TaskApartment v19; // ecx
  char v20; // r14
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Myend; // r15
  HRESULT v23; // eax
  __int64 v24; // rdx
  HRESULT v25; // eax
  HWND LastActivePopup; // rcx
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h]
  tagPOINT v29; // [rsp+58h] [rbp-B0h] BYREF
  NotesManager::MoveIntoPenWorkspace::__l34::<lambda_3548b68233e1cca6c134dadfd7390df7> apartment; // [rsp+60h] [rbp-A8h] BYREF
  NotesManager::_HandleMainWindowRestore::__l4::<lambda_f886ebb2803557f8455e9e91aa14db7a> functor; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h]
  NotesManagerTelemetry::MoveIntoPenWorkspace activity; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  v32 = -2LL;
  v29 = ptReference;
  if ( LOBYTE(this->_rgPublish._celem) )
    return 0LL;
  *hMonitor = 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "MoveIntoPenWorkspace",
    (bool)hMonitor);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveIntoPenWorkspace::StartActivity((NotesManagerTelemetry::MoveIntoPenWorkspace *)&activity.m_callbackHolder);
  if ( this->m_viewInfosLock.m_SRWLock.Value )
  {
    *(_OWORD *)&viewInfos._Mylast = 0LL;
    v28 = 0LL;
    functor.__this = (NotesManager *)((char *)this - 152);
    functor.viewInfos = (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast;
    v7 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(&functor);
    v6 = v7;
    if ( v7 >= 0 )
    {
      LOBYTE(this->_rgPublish._celem) = 1;
      v8 = NotesManager::_RegisterForLayoutChanges((NotesManager *)((char *)this - 152));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x974u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8);
      HIDWORD(viewInfos._Myfirst) = 0;
      IsScreenLocked = NotesManager::IsScreenLocked(this, (int *)&viewInfos._Myfirst + 1, v9);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x977u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          IsScreenLocked);
      WindowAbove = NotesManager::_GetWindowAbove(
                      (NotesManager *)((char *)this - 152),
                      (HWND__ **)&this->_spunkDirectSite);
      if ( WindowAbove < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x979u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          WindowAbove);
      v12 = NotesManager::_ShowNotesBackgroundWindow((NotesManager *)((char *)this - 152), &v29, hMonitor);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x97Bu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v12);
      if ( HIDWORD(viewInfos._Myfirst) )
      {
        Value = this->_lock.Value;
        v14 = 17;
        if ( Value )
        {
          v15 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, __int64))(*(_QWORD *)this->m_viewInfosLock.m_SRWLock.Value
                                                                                               + 32LL))(
                  this->m_viewInfosLock.m_SRWLock.Value,
                  Value,
                  0LL,
                  17LL);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x983u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v15);
        }
      }
      else
      {
        v14 = 13;
      }
      if ( !*(_QWORD *)&this->_dwGITCookie )
      {
        MainWindow = NotesManager::_CreateMainWindow((NotesManager *)((char *)this - 152));
        if ( MainWindow < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x98Bu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            MainWindow);
      }
      BYTE1(this->_rgPublish._celem) = 0;
      if ( viewInfos._Mylast == viewInfos._Myend )
      {
        v17 = *(const wchar_t **)&this->m_sessionIdleDetectorCookie;
        if ( v17 && *v17 )
        {
          BYTE1(this->_rgPublish._celem) = 1;
          v18 = v17;
          LOBYTE(viewInfos._Myfirst) = 0;
          NotesManagerTelemetry::LaunchApplication<bool>((wil::details::static_lazy<NotesManagerLogging> *)&viewInfos);
          apartment.pAppName = v18;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_3548b68233e1cca6c134dadfd7390df7___(v19, &apartment);
          NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
            (NotesManagerTelemetry::MoveIntoPenWorkspace *)&activity.m_callbackHolder,
            -1);
        }
        else
        {
          v6 = -2147418113;
        }
      }
      else
      {
        v20 = 0;
        _m_prefetchw(
          (char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable
        + 4);
        if ( _InterlockedOr(
               (volatile signed __int32 *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable
             + 1,
               0) )
        {
          _InterlockedExchange(
            (volatile __int32 *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable
          + 1,
            0);
          v20 = 1;
          Mylast = viewInfos._Mylast;
          Myend = viewInfos._Myend;
          while ( Mylast != Myend )
          {
            v23 = Mylast->_Ptr->m_frameWrapper.ptr_->SetSystemVisual(Mylast->_Ptr->m_frameWrapper.ptr_, FSV_NONE);
            if ( v23 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x9ADu,
                "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v23);
            ++Mylast;
          }
        }
        v24 = *(_QWORD *)&this->_dwGITCookie;
        if ( v24 )
        {
          v25 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)this->m_viewInfosLock.m_SRWLock.Value
                                                                                     + 32LL))(
                  this->m_viewInfosLock.m_SRWLock.Value,
                  v24,
                  0LL,
                  v14);
          if ( v25 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x9B3u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v25);
          if ( v20 )
          {
            _InterlockedExchange(
              (volatile __int32 *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10,
              1);
            LastActivePopup = *(HWND *)&this->_dwGITCookie;
          }
          else
          {
            _InterlockedExchange(
              (volatile __int32 *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10,
              0);
            LastActivePopup = GetLastActivePopup(*(HWND *)&this->_dwGITCookie);
          }
          SwitchToThisWindow(LastActivePopup, 1);
        }
        NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveIntoPenWorkspace *)&activity.m_callbackHolder,
          viewInfos._Myend - viewInfos._Mylast - 1);
        v6 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x971u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast);
  }
  else
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x969u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147467259);
  }
  NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace((NotesManagerTelemetry::MoveIntoPenWorkspace *)&activity.m_callbackHolder);
  return v6;
}
