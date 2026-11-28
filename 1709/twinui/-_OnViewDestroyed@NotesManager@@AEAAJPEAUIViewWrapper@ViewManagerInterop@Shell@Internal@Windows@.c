/*
 * XREFs of ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180335284
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180319E50 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x18031575C (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180317458 (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180317480 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x180320194 (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x180325258 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18032F4CC (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x180330490 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x180335BD8 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x180336864 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1803384A0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_OnViewDestroyed(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        bool a3)
{
  unsigned int My_val; // eax
  unsigned int v6; // ett
  bool v7; // r13
  char v8; // r12
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *i; // r14
  HRESULT v12; // eax
  unsigned int v13; // edi
  volatile signed __int32 *v14; // rdx
  signed __int32 *v15; // roff
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  const NotesManager::ViewInfo *v18; // r15
  HRESULT v19; // eax
  signed __int64 v20; // rbx
  HRESULT v21; // eax
  HRESULT v22; // eax
  HRESULT ShouldApplicationRestart; // eax
  HRESULT started; // eax
  unsigned int v25; // edx
  int ViewCount; // eax
  CAutoSRWExclusiveLock viewInfoReadWriteLockGuard; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE viewInfoPtr[24]; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  std::shared_ptr<NotesManager::ViewInfo> *v30; // [rsp+48h] [rbp-C0h] BYREF
  NotesManager::_OnViewDestroyed::__l15::<lambda_fda0422175190d460d254432a3063bb4> functor; // [rsp+50h] [rbp-B8h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+60h] [rbp-A8h]
  CSRWLock *p_m_viewToFocusLock; // [rsp+68h] [rbp-A0h]
  NotesManagerTelemetry::ViewDestroyedActivity activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  writeLock._psrwLock = (CSRWLock *)-2LL;
  _m_prefetchw(&this->m_closeApplicationStarted);
  My_val = this->m_closeApplicationStarted._My_val;
  do
  {
    v6 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_closeApplicationStarted, My_val, My_val);
  }
  while ( v6 != My_val );
  v7 = My_val != 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ViewDestroyedActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  NotesManagerTelemetry::ViewDestroyedActivity::StartActivity((NotesManagerTelemetry::ViewDestroyedActivity *)&activity.m_callbackHolder);
  v8 = 0;
  viewInfoReadWriteLockGuard._psrwLock = 0LL;
  p_m_viewToFocusLock = &this->m_viewToFocusLock;
  AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
  if ( view == this->m_viewToFocus.ptr_ )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_viewToFocus);
  if ( this != (NotesManager *)-624LL )
    ReleaseSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
  *(_OWORD *)&viewInfoPtr[8] = 0LL;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  *(_QWORD *)viewInfoPtr = &this->m_viewInfosLock;
  AcquireSRWLockExclusive(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst;
        i != Mylast
     && !(unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)i->_Ptr->m_view.ptr_,
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view);
        ++i )
  {
    ;
  }
  v30 = i;
  if ( i == this->m_viewInfos._Mylast )
  {
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)&activity.m_callbackHolder,
      this->m_viewInfos._Mylast - this->m_viewInfos._Myfirst - 1,
      this->m_inPenWorkspace,
      v7);
    v12 = NotesManager::_CheckForClosingViewDestruction(
            this,
            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xC03u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v12);
    v13 = 0;
    goto LABEL_21;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(
    (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfoPtr[8],
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
  v14 = *(volatile signed __int32 **)&viewInfoPtr[8];
  v15 = *(signed __int32 **)&viewInfoPtr[8];
  _m_prefetchw(*(const void **)&viewInfoPtr[8]);
  v16 = *v15;
  do
  {
    v17 = v16;
    v16 = _InterlockedCompareExchange(v14, v16, v16);
  }
  while ( v17 != v16 );
  v18 = *(const NotesManager::ViewInfo **)&viewInfoPtr[8];
  if ( !v16 )
  {
    v8 = 1;
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&viewInfoReadWriteLockGuard,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)(*(_QWORD *)&viewInfoPtr[8] + 32LL));
  }
  functor.__this = this;
  functor.findIter = (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *)&v30;
  v19 = wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___(&functor);
  v13 = v19;
  if ( v19 >= 0 )
  {
    v20 = this->m_viewInfos._Mylast - this->m_viewInfos._Myfirst;
    if ( *(_QWORD *)viewInfoPtr )
      ReleaseSRWLockExclusive(*(PSRWLOCK *)viewInfoPtr);
    if ( v8 )
    {
      v21 = this->m_appFrameFactory.ptr_->DestroyFrameWithWrapper(
              this->m_appFrameFactory.ptr_,
              (IApplicationFrameWrapper *)viewInfoReadWriteLockGuard._psrwLock);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1189u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v21);
    }
    v22 = NotesManager::_RemoveFromPresentationRegistration(this, v18);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xC1Cu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v22);
    if ( v8 && v20 == 1 )
    {
      if ( !this->m_endSession )
      {
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xC22u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            ShouldApplicationRestart);
      }
      started = NotesManager::_StartCloseApplication(this);
      v13 = started;
      if ( started < 0 )
      {
        v25 = 3109;
LABEL_40:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v25,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          started);
        goto LABEL_42;
      }
    }
    else if ( !(unsigned int)NotesManager::_GetViewCount(this) )
    {
      started = NotesManager::_DestroyTopWindow(this);
      v13 = started;
      if ( started < 0 )
      {
        v25 = 3120;
        goto LABEL_40;
      }
    }
    ViewCount = NotesManager::_GetViewCount(this);
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)&activity.m_callbackHolder,
      ViewCount - 1,
      this->m_inPenWorkspace,
      v7);
    v13 = 0;
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC12u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v19);
  p_m_viewInfosLock = *(CSRWLock **)viewInfoPtr;
LABEL_21:
  if ( p_m_viewInfosLock )
    ReleaseSRWLockExclusive(&p_m_viewInfosLock->m_SRWLock);
LABEL_42:
  if ( *(_QWORD *)&viewInfoPtr[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfoPtr[16]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewInfoReadWriteLockGuard);
  NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity((NotesManagerTelemetry::ViewDestroyedActivity *)&activity.m_callbackHolder);
  return v13;
}
