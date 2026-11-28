/*
 * XREFs of ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18031CE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x180317278 (--1ShowNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x18031C9AC (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x18031F6C4 (-StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180320260 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803322C8 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180338390 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::ShowNote(NotesManager *this, unsigned int viewId, bool a3)
{
  HRESULT ViewInfo; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  NotesManager::ViewInfo *Ptr; // rdx
  signed __int32 *p_m_hidden; // roff
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  NotesManager::ViewInfo *v12; // rdi
  _RTL_SRWLOCK *p_m_SRWLock; // rbx
  bool v14; // r8
  HRESULT v15; // edx
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr_8; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+38h] [rbp-D0h]
  NotesManagerTelemetry::ShowNote activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  writeLock._psrwLock = (CSRWLock *)-2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ShowNote",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::ShowNote::`vftable';
  NotesManagerTelemetry::ShowNote::StartActivity((NotesManagerTelemetry::ShowNote *)&activity.m_callbackHolder, viewId);
  viewInfoPtr_8 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo((NotesManager *)((char *)this - 152), viewId, &viewInfoPtr_8);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 2641;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
    goto LABEL_17;
  }
  Ptr = viewInfoPtr_8._Ptr;
  p_m_hidden = (signed __int32 *)&viewInfoPtr_8._Ptr->m_hidden;
  _m_prefetchw(&viewInfoPtr_8._Ptr->m_hidden);
  v10 = *p_m_hidden;
  do
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)&Ptr->m_hidden, v10, v10);
  }
  while ( v11 != v10 );
  if ( v10 )
  {
    v12 = viewInfoPtr_8._Ptr;
    p_m_SRWLock = &viewInfoPtr_8._Ptr->m_lock.m_SRWLock;
    activity.__vftable = (NotesManagerTelemetry::ShowNote_vtbl *)&viewInfoPtr_8._Ptr->m_lock;
    AcquireSRWLockExclusive(&viewInfoPtr_8._Ptr->m_lock.m_SRWLock);
    v12->m_userRequestedShow = 1;
    if ( p_m_SRWLock )
      ReleaseSRWLockExclusive(p_m_SRWLock);
    ViewInfo = anonymous_namespace_::SetOwnerForFrameWrapper(&v12->m_frameWrapper, *(HWND *)&this->_dwGITCookie, v14);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2652;
      goto LABEL_14;
    }
    ViewInfo = v12->m_frameWrapper.ptr_->SetFramedView(v12->m_frameWrapper.ptr_, v12->m_view.ptr_);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2653;
      goto LABEL_14;
    }
    ViewInfo = NotesManager::_ShowViewAsync((NotesManager *)((char *)this - 152), v12->m_view.ptr_);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2654;
      goto LABEL_14;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v15);
  }
  v6 = 0;
LABEL_17:
  if ( viewInfoPtr_8._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr_8._Rep);
  NotesManagerTelemetry::ShowNote::~ShowNote((NotesManagerTelemetry::ShowNote *)&activity.m_callbackHolder);
  return v6;
}
