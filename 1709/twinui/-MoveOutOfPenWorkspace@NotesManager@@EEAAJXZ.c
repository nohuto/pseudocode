/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18031AAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x18031543C (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180316C80 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18031E280 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1803221F4 (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18032F0DC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180330C3C (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x180331418 (-_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180332A24 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x180333E58 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180339204 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::MoveOutOfPenWorkspace(NotesManager *this, __int64 a2, bool a3)
{
  NotesManager *v5; // r14
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  char v9; // bl
  HRESULT v10; // eax
  HWND v11; // rbx
  HRESULT fixed; // eax
  __int64 v13; // rdx
  HRESULT v14; // eax
  const char *v15; // r9
  signed __int32 v16; // r12d
  HWND__ *m_notesBackgroundHwnd; // rbx
  HWND__ *m_hMainWnd; // r13
  HWND__ *v19; // r15
  HRESULT v20; // eax
  HWND LastActivePopup; // rax
  HRESULT v22; // eax
  HRESULT v23; // eax
  HWND__ *currentBand; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::ScopeExitFn<<lambda_1e161d800b4154b666aa16bc498bd8ae> > hideBackGroundGuard; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  NotesManager::_HandleMainWindowRestore::__l4::<lambda_f886ebb2803557f8455e9e91aa14db7a> functor; // [rsp+80h] [rbp-88h] BYREF
  volatile __int32 *p_m_appFrameFactory; // [rsp+90h] [rbp-78h]
  char v30; // [rsp+98h] [rbp-70h]
  NotesManagerTelemetry::MoveOutOfPenWorkspace activity; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+220h] [rbp+118h]

  activity.__vftable = (NotesManagerTelemetry::MoveOutOfPenWorkspace_vtbl *)-2LL;
  if ( !LOBYTE(this->_rgPublish._celem) )
    return 0LL;
  v5 = (NotesManager *)((char *)this - 152);
  *(_QWORD *)&hideBackGroundGuard.m_shouldRun = (char *)this - 152;
  LOBYTE(v27) = 1;
  _InterlockedExchange(
    (volatile __int32 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
    1);
  p_m_appFrameFactory = (volatile __int32 *)&this[-1].m_appFrameFactory;
  v30 = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "MoveOutOfPenWorkspace",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity((NotesManagerTelemetry::MoveOutOfPenWorkspace *)&activity.m_callbackHolder);
  if ( this->m_viewInfosLock.m_SRWLock.Value )
  {
    LOBYTE(this->_rgPublish._celem) = 0;
    v7 = NotesManager::_UnRegisterForLayoutChanges(v5);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x9E1u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v7);
    *(_OWORD *)&viewInfos._Mylast = 0LL;
    hideBackGroundGuard.m_exitFunctor.__this = 0LL;
    functor.__this = v5;
    functor.viewInfos = (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast;
    v8 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(&functor);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v9 = BYTE1(this->_rgPublish._celem);
      BYTE1(this->_rgPublish._celem) = 0;
      if ( viewInfos._Mylast != viewInfos._Myend )
      {
        LOBYTE(v27) = 0;
        v10 = NotesManager::_HideNotesBackgroundWindow(v5);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x9F4u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v10);
        currentBand = 0LL;
        if ( NotesManager::_GetWindowToMoveBelowInDesktop(v5, &currentBand) )
        {
          v11 = (HWND)((-(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1);
          currentBand = v11;
        }
        else
        {
          v11 = currentBand;
        }
        this->_spunkDirectSite.ptr_ = 0LL;
        fixed = NotesManager::_FixUpNoteWindowOwners(v5);
        if ( fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x9FDu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            fixed);
        v13 = *(_QWORD *)&this->_dwGITCookie;
        if ( v13 )
        {
          v14 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int64, __int64))(*(_QWORD *)this->m_viewInfosLock.m_SRWLock.Value
                                                                                       + 32LL))(
                  this->m_viewInfosLock.m_SRWLock.Value,
                  v13,
                  -2LL,
                  1LL);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xA03u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v14);
          if ( v11 != (HWND)-2LL && !SetWindowPos(*(HWND *)&this->_dwGITCookie, v11, 0, 0, 0, 0, 0x13u) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              0xA06u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v15);
          _m_prefetchw(
            (char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable
          + 4);
          v16 = _InterlockedOr(
                  (volatile signed __int32 *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable
                + 1,
                  0);
          if ( v16 )
          {
            m_notesBackgroundHwnd = this->m_notesBackgroundHwnd;
            m_hMainWnd = this->m_hMainWnd;
            while ( m_notesBackgroundHwnd != m_hMainWnd )
            {
              v19 = anonymous_namespace_::WindowFromViewWrapper(*(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(*(_QWORD *)m_notesBackgroundHwnd + 24LL));
              if ( v19 )
              {
                if ( (unsigned int)GetWindowBand(v19, &viewInfos) )
                {
                  if ( LODWORD(viewInfos._Myfirst) != 1 )
                  {
                    v20 = (*(__int64 (__fastcall **)(unsigned __int64, HWND__ *, __int64, __int64))(*(_QWORD *)this->m_viewInfosLock.m_SRWLock.Value
                                                                                                  + 32LL))(
                            this->m_viewInfosLock.m_SRWLock.Value,
                            v19,
                            -2LL,
                            1LL);
                    if ( v20 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        0xA19u,
                        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v20);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0xA12u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  -2147418113);
              }
              m_notesBackgroundHwnd += 4;
            }
          }
          if ( currentBand == (HWND__ *)-2LL && !v16 )
          {
            LastActivePopup = GetLastActivePopup(*(HWND *)&this->_dwGITCookie);
            v22 = NotesManager::_FocusOnWindow(
                    v5,
                    LastActivePopup,
                    *(NotesManager::ViewInfo **)((char *)&viewInfos._Mylast[-1]._Ptr
                                               + (((char *)viewInfos._Myend - (char *)viewInfos._Mylast) & 0xFFFFFFFFFFFFFFF0uLL)));
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0xA23u,
                "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v22);
          }
        }
        NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveOutOfPenWorkspace *)&activity.m_callbackHolder,
          viewInfos._Myend - viewInfos._Mylast - 1);
      }
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9E9u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast);
  }
  else
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9DEu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147467259);
  }
  NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace((NotesManagerTelemetry::MoveOutOfPenWorkspace *)&activity.m_callbackHolder);
  _InterlockedExchange(p_m_appFrameFactory + 60, 0);
  if ( (_BYTE)v27 )
  {
    v23 = NotesManager::_HideNotesBackgroundWindow(*(NotesManager **)&hideBackGroundGuard.m_shouldRun);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x9D3u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v23);
  }
  return v6;
}
