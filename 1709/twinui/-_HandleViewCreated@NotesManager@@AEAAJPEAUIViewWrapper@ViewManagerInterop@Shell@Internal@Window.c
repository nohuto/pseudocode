/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18033384C
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803350C4 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x18031557C (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180317430 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x18031C9AC (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1803200C8 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x180324F84 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1803318F4 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180338390 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803385A0 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall NotesManager::_HandleViewCreated(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  bool v4; // r8
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *i; // r15
  std::shared_ptr<NotesManager::ViewInfo> *v7; // r12
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rdi
  HRESULT FrameWrapper; // eax
  HRESULT v10; // ebx
  unsigned int v11; // edx
  int ViewCount; // eax
  bool v13; // r8
  HRESULT started; // eax
  Microsoft::WRL::ComPtr<ITaskService> v16; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *punk2[2]; // [rsp+30h] [rbp-D8h] BYREF
  tagRECT rect_8; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> *v19; // [rsp+58h] [rbp-B0h]
  NotesManagerTelemetry::ViewCreatedActivity activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  punk2[1] = (IUnknown *)-2LL;
  punk2[0] = view;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  v16.ptr_ = (ITaskService *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst;
        i != Mylast
     && !(unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)i->_Ptr->m_view.ptr_,
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)punk2[0]);
        ++i )
  {
    ;
  }
  v7 = this->m_viewInfos._Mylast;
  Myfirst = this->m_viewInfos._Myfirst;
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  if ( i == v7 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "ViewCreatedActivity",
      v4);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::ViewCreatedActivity::`vftable';
    NotesManagerTelemetry::ViewCreatedActivity::StartActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
    v16.ptr_ = 0LL;
    rect_8 = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    FrameWrapper = NotesManager::_GetFrameWrapper(
                     this,
                     (FRAME_SYSTEM_VISUAL *)&rect_8,
                     Myfirst == v7,
                     (IApplicationFrame **)&v16);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3205;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        FrameWrapper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
      return v10;
    }
    FrameWrapper = v16.ptr_->get_ConnectedUser(v16.ptr_, (wchar_t **)punk2[0]);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3207;
      goto LABEL_18;
    }
    FrameWrapper = ((__int64 (__fastcall *)(ITaskService *))v16.ptr_->get_TargetServer)(v16.ptr_);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3208;
      goto LABEL_18;
    }
    *(_QWORD *)&rect_8.left = this;
    *(_QWORD *)&rect_8.right = punk2;
    v19 = &v16;
    LOBYTE(activity.__vftable) = Myfirst == v7;
    FrameWrapper = wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___((NotesManager::_HandleViewCreated::__l29::<lambda_71a3d1a16b2fad9baf4fbf1577913bcb> *)&rect_8);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3222;
      goto LABEL_18;
    }
    ViewCount = NotesManager::_GetViewCount(this);
    NotesManagerTelemetry::ViewCreatedActivity::Stop(
      (NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder,
      ViewCount - 1,
      this->m_inPenWorkspace);
    FrameWrapper = anonymous_namespace_::SetOwnerForFrameWrapper(
                     (const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)&v16,
                     this->m_hMainWnd,
                     v13);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3226;
      goto LABEL_18;
    }
    if ( Myfirst == v7 )
    {
      started = NotesManager::_StartDisableActivationTimeoutTimer(
                  this,
                  (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)punk2[0]);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xCA6u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          started);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
  }
  return NotesManager::_ShowViewAsync(this, (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)punk2[0]);
}
