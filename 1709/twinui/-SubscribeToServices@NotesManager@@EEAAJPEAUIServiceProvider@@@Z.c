/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180074CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SubscribeToServices(NotesManager *this, IServiceProvider *pServiceProvider)
{
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rax
  void **p_m_windowAboveInDesktop; // rbx
  HWND__ *m_windowAboveInDesktop; // rcx
  HRESULT v7; // ebp
  Microsoft::WRL::Details::Dummy v8; // r8
  void *v9; // rbx
  __int64 v10; // rax
  HRESULT v11; // ebx
  NotesManager::PendingViewInfo **p_Mylast; // rbx
  NotesManager::PendingViewInfo *Mylast; // rcx
  NotesManager::PendingViewInfo **p_Myend; // r14
  IImmersiveSessionIdleNotification *v15; // rdx
  CImmersiveSessionIdleDetector *v16; // rcx
  unsigned int *p_m_notesBackgroundHwnd; // r8
  HRESULT (__fastcall *v18)(CImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v19; // eax
  unsigned int v21; // edx
  unsigned int v22; // edx
  wchar_t *strRef[2]; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  strRef[1] = (wchar_t *)-2LL;
  Myfirst = this->m_viewInfos._Myfirst;
  if ( !Myfirst || !LOWORD(Myfirst->_Ptr) )
    return 0LL;
  p_m_windowAboveInDesktop = (void **)&this->m_windowAboveInDesktop;
  m_windowAboveInDesktop = this->m_windowAboveInDesktop;
  if ( m_windowAboveInDesktop )
  {
    *p_m_windowAboveInDesktop = 0LL;
    (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)m_windowAboveInDesktop + 16LL))(m_windowAboveInDesktop);
  }
  v7 = pServiceProvider->QueryService(
         pServiceProvider,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         p_m_windowAboveInDesktop);
  if ( v7 < 0 )
  {
    v21 = 2862;
    goto LABEL_19;
  }
  strRef[0] = (wchar_t *)this->m_viewInfos._Myfirst;
  v9 = *p_m_windowAboveInDesktop;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const wchar_t **)strRef, v8);
  v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, std::atomic<bool> *))(*(_QWORD *)v9 + 48LL))(
          v9,
          (unsigned __int64)&this->_dwGITCookie & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_notesPenWorkspaceThumbnailBuffer.m_buffer >> 64),
          *(_QWORD *)(v10 + 24),
          0LL,
          &this->m_closeApplicationStarted);
  v24.hstr_ = 0LL;
  if ( v11 >= 0 )
  {
    p_Mylast = &this->m_pendingInfos._Mylast;
    Mylast = this->m_pendingInfos._Mylast;
    if ( Mylast )
    {
      *p_Mylast = 0LL;
      (*(void (__fastcall **)(NotesManager::PendingViewInfo *))(*(_QWORD *)&Mylast->m_pendingSizeAndPosition + 16LL))(Mylast);
    }
    v7 = pServiceProvider->QueryService(
           pServiceProvider,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           (void **)&this->m_pendingInfos._Mylast);
    if ( v7 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(NotesManager::PendingViewInfo *, _QWORD, char *))(*(_QWORD *)&(*p_Mylast)->m_pendingSizeAndPosition
                                                                                       + 40LL))(
              *p_Mylast,
              (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_notesPenWorkspaceThumbnailBuffer.m_buffer >> 64),
              (char *)&this->m_notesBackgroundHwnd + 4);
      if ( v11 < 0 )
      {
        v22 = 2870;
      }
      else
      {
        p_Myend = &this->m_pendingInfos._Myend;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_pendingInfos._Myend);
        v11 = pServiceProvider->QueryService(
                pServiceProvider,
                &IID_IImmersiveSessionIdleDetector,
                &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                (void **)&this->m_pendingInfos._Myend);
        if ( v11 < 0 )
        {
          v22 = 2874;
        }
        else
        {
          v15 = (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 & -(__int64)(this != (NotesManager *)80));
          v16 = (CImmersiveSessionIdleDetector *)*p_Myend;
          p_m_notesBackgroundHwnd = (unsigned int *)&this->m_notesBackgroundHwnd;
          v18 = *(HRESULT (__fastcall **)(CImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *))(*(_QWORD *)&(*p_Myend)->m_pendingSizeAndPosition + 32LL);
          if ( v18 == CImmersiveSessionIdleDetector::Register )
            v19 = CImmersiveSessionIdleDetector::Register(v16, v15, p_m_notesBackgroundHwnd);
          else
            v19 = v18(v16, v15, p_m_notesBackgroundHwnd);
          v11 = v19;
          if ( v19 >= 0 )
            return 0LL;
          v22 = 2876;
        }
      }
      goto LABEL_22;
    }
    v21 = 2869;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v7);
    return (unsigned int)v7;
  }
  v22 = 2867;
LABEL_22:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v22,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v11);
  return (unsigned int)v11;
}
