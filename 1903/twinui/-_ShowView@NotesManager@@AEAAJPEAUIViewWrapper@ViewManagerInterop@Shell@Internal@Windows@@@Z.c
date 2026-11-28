/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803026FC
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802FF610 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManage.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180302C50 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE60C (--1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802E1E10 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E7CE4 (-StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802ED270 (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FE20C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802FEF94 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180302180 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=8
__int64 __fastcall NotesManager::_ShowView(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        bool a3)
{
  int v5; // r12d
  _RTL_SRWLOCK *p_m_SRWLock; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  INtUserViewWrapper *Mylast; // rax
  char v9; // r15
  NotesManager::ViewInfo *Ptr; // r8
  signed __int32 My_val; // eax
  signed __int32 v12; // ett
  unsigned int v13; // ebx
  _RTL_SRWLOCK *v14; // rdi
  HRESULT v15; // eax
  HRESULT v16; // eax
  bool v17; // r8
  unsigned int v18; // edx
  NotesManager::ViewInfo *v19; // rdi
  _QWORD *v20; // r15
  HRESULT IsScreenLocked; // eax
  int v22; // ebx
  HRESULT v23; // eax
  HRESULT v24; // eax
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  __int64 v27; // rbx
  HRESULT v28; // eax
  unsigned int v29; // edx
  HRESULT v30; // eax
  bool v31; // r8
  bool m_userRequestedShow; // si
  HRESULT v33; // eax
  __int64 v34; // rcx
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE pViewInfoPtr[24]; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  HWND__ *hwnd; // [rsp+58h] [rbp-B0h]
  HWND hWnd; // [rsp+60h] [rbp-A8h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+68h] [rbp-A0h]
  _RTL_SRWLOCK *v43; // [rsp+70h] [rbp-98h]
  CSRWLock *p_m_lock; // [rsp+78h] [rbp-90h]
  NotesManagerTraceLogging::ShowViewOuterInternal activity; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  writeLock._psrwLock = (CSRWLock *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ShowViewOuterInternal",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  NotesManagerTraceLogging::ShowViewOuterInternal::StartActivity((NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder);
  *(_OWORD *)&pViewInfoPtr[8] = 0LL;
  v5 = 0;
  p_m_SRWLock = &this->m_viewInfosLock.m_SRWLock;
  hwnd = (HWND__ *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Myfirst = this->m_viewInfos._Myfirst;
  Mylast = (INtUserViewWrapper *)this->m_viewInfos._Mylast;
  for ( ntUserViewWrapper.ptr_ = Mylast; ; Mylast = ntUserViewWrapper.ptr_ )
  {
    v9 = 0;
    if ( Myfirst == (std::shared_ptr<NotesManager::ViewInfo> *)Mylast )
      break;
    if ( (unsigned int)SHIsSameObject(Myfirst->_Ptr->m_view.ptr_, view) )
    {
      v9 = 1;
      Ptr = Myfirst->_Ptr;
      _m_prefetchw(&Myfirst->_Ptr->m_shown);
      My_val = Ptr->m_shown._My_val;
      do
      {
        v12 = My_val;
        My_val = _InterlockedCompareExchange((volatile signed __int32 *)&Ptr->m_shown, My_val, My_val);
      }
      while ( v12 != My_val );
      if ( My_val )
      {
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop(
          (NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder,
          1);
        if ( hwnd )
          ReleaseSRWLockShared((PSRWLOCK)hwnd);
        v13 = 0;
        goto LABEL_55;
      }
      v14 = &Myfirst->_Ptr->m_lock.m_SRWLock;
      v43 = v14;
      AcquireSRWLockExclusive(v14);
      Myfirst->_Ptr->m_isReadyForShow = 1;
      if ( v14 )
        ReleaseSRWLockExclusive(v14);
      _InterlockedExchange((volatile __int32 *)&Myfirst->_Ptr->m_shown, 1);
      std::shared_ptr<NotesManager::ViewInfo>::operator=(
        (std::shared_ptr<NotesManager::ViewInfo> *)&pViewInfoPtr[8],
        (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst);
      p_m_SRWLock = (_RTL_SRWLOCK *)hwnd;
      break;
    }
    ++v5;
    ++Myfirst;
  }
  if ( p_m_SRWLock )
    ReleaseSRWLockShared(p_m_SRWLock);
  if ( !v9 )
  {
    v13 = -2147418113;
    goto LABEL_55;
  }
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)&pViewInfoPtr[8] + 8LL), 0);
  v15 = view->Navigate(view, NavigationLevel_Visible);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xEA4u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v15);
  *(_QWORD *)pViewInfoPtr = 0LL;
  ntUserViewWrapper.ptr_ = (INtUserViewWrapper *)view;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&ntUserViewWrapper);
  v16 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)&ntUserViewWrapper,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)pViewInfoPtr);
  v13 = v16;
  if ( v16 >= 0 )
  {
    v19 = *(NotesManager::ViewInfo **)&pViewInfoPtr[8];
    v20 = (_QWORD *)(*(_QWORD *)&pViewInfoPtr[8] + 32LL);
    if ( this->m_inPenWorkspace && v5 > 0 )
    {
      LODWORD(frame.ptr_) = 0;
      IsScreenLocked = NotesManager::IsScreenLocked(
                         (NotesManager *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer> >,
                         (int *)&frame,
                         v17);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xEAEu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          IsScreenLocked);
      v22 = LODWORD(frame.ptr_) != 0 ? 4 : 0;
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v20 + 48LL))(*v20, (unsigned int)(v22 + 13));
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xEB1u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v23);
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)pViewInfoPtr + 40LL))(
              *(_QWORD *)pViewInfoPtr,
              (unsigned int)(v22 + 13));
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xEB2u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v24);
      _m_prefetchw(&v19->m_defaultFocus);
      v25 = v19->m_defaultFocus._My_val;
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange((volatile signed __int32 *)&v19->m_defaultFocus, v25, v25);
      }
      while ( v26 != v25 );
      v19 = *(NotesManager::ViewInfo **)&pViewInfoPtr[8];
      if ( v25 || NotesManager::_NeedsFocus(this, *(const NotesManager::ViewInfo **)&pViewInfoPtr[8]) )
      {
        viewWrapper.ptr_ = 0LL;
        v27 = *v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewWrapper);
        v28 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *))(*(_QWORD *)v27 + 32LL))(
                v27,
                &viewWrapper);
        v13 = v28;
        if ( v28 < 0 )
        {
          v29 = 3768;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v29,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewWrapper);
          goto LABEL_53;
        }
        v28 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HWND *))viewWrapper.ptr_->GetIids)(
                viewWrapper.ptr_,
                &hWnd);
        v13 = v28;
        if ( v28 < 0 )
        {
          v29 = 3771;
          goto LABEL_38;
        }
        _InterlockedExchange((volatile __int32 *)&v19->m_wasFocussedOnce, 1);
        SetForegroundWindow(hWnd);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewWrapper);
        v19 = *(NotesManager::ViewInfo **)&pViewInfoPtr[8];
      }
    }
    v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 112LL))(*v20);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v20 + 128LL))(*v20, 0LL);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xEC6u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v30);
      p_m_lock = &v19->m_lock;
      AcquireSRWLockShared(&v19->m_lock.m_SRWLock);
      m_userRequestedShow = v19->m_userRequestedShow;
      if ( v19 != (NotesManager::ViewInfo *)-56LL )
        ReleaseSRWLockShared(&v19->m_lock.m_SRWLock);
      if ( !m_userRequestedShow || (v16 = NotesManager::_ShowView(this, v19, v31), v13 = v16, v16 >= 0) )
      {
        v33 = NotesManager::_HandleViewPendingWork(this, v19, v31);
        if ( v33 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xED3u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v33);
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop(
          (NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder,
          0);
        v13 = 0;
        goto LABEL_53;
      }
      v18 = 3792;
    }
    else
    {
      v18 = 3779;
    }
    goto LABEL_49;
  }
  v18 = 3751;
LABEL_49:
  wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v16);
LABEL_53:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ntUserViewWrapper);
  v34 = *(_QWORD *)pViewInfoPtr;
  if ( *(_QWORD *)pViewInfoPtr )
  {
    *(_QWORD *)pViewInfoPtr = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
LABEL_55:
  if ( *(_QWORD *)&pViewInfoPtr[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&pViewInfoPtr[16]);
  NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal((NotesManagerTraceLogging::ShowViewOuterInternal *)&activity.m_callbackHolder);
  return v13;
}
