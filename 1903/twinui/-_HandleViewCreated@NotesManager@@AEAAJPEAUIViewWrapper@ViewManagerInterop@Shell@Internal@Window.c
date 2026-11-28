/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FDF54
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FF86C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802DC82C (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE798 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802E4558 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E865C (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x1802EDF14 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802FBED0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180302C50 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180302DE8 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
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
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v16; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *punk2[2]; // [rsp+30h] [rbp-D8h] BYREF
  tagRECT rect_8; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v19; // [rsp+58h] [rbp-B0h]
  NotesManagerTelemetry::ViewCreatedActivity activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  punk2[1] = (IUnknown *)-2LL;
  punk2[0] = view;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  v16.ptr_ = (ICallingProcessInfo *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst; i != Mylast && !(unsigned int)SHIsSameObject(i->_Ptr->m_view.ptr_, punk2[0]); ++i )
    ;
  v7 = this->m_viewInfos._Mylast;
  Myfirst = this->m_viewInfos._Myfirst;
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  if ( i == v7 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "ViewCreatedActivity",
      v4);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::ViewCreatedActivity::`vftable';
    NotesManagerTelemetry::ViewCreatedActivity::StartActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
    v16.ptr_ = 0LL;
    rect_8 = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    FrameWrapper = NotesManager::_GetFrameWrapper(
                     this,
                     (FRAME_SYSTEM_VISUAL *)&rect_8,
                     Myfirst == v7,
                     (IApplicationFrame **)&v16);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3558;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        FrameWrapper);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
      return v10;
    }
    FrameWrapper = ((__int64 (__fastcall *)(ICallingProcessInfo *, IUnknown *))v16.ptr_->__vftable[3].AddRef)(
                     v16.ptr_,
                     punk2[0]);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3560;
      goto LABEL_18;
    }
    FrameWrapper = ((__int64 (__fastcall *)(ICallingProcessInfo *))v16.ptr_->__vftable[3].QueryInterface)(v16.ptr_);
    v10 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v11 = 3561;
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
      v11 = 3575;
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
      v11 = 3579;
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
          0xE07u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          started);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
  }
  return NotesManager::_ShowViewAsync(this, (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)punk2[0]);
}
