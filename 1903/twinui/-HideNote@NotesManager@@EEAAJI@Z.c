/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802E17B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DDDD8 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1802E3B64 (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802E5D4C (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802E885C (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FB74C (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FC948 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1803007B0 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::HideNote(NotesManager *this, unsigned int viewId, bool a3)
{
  NotesManager *v6; // r12
  int ViewInfo; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  NotesManager::ViewInfo *Ptr; // rsi
  signed __int32 *p_m_hidden; // roff
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *v14; // r14
  HRESULT v15; // eax
  NotesManager::ViewInfo *v16; // rsi
  HWND__ *v17; // rbx
  HRESULT v18; // r9d
  bool v19; // r9
  HRESULT v20; // edx
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr_8; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  __int64 v22; // [rsp+38h] [rbp-D0h]
  NotesManagerTelemetry::HideNote activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v22 = -2LL;
  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HideNote",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity((NotesManagerTelemetry::HideNote *)&activity.m_callbackHolder, viewId);
  viewInfoPtr_8 = 0LL;
  v6 = (NotesManager *)((char *)this - 136);
  ViewInfo = NotesManager::_GetViewInfo((NotesManager *)((char *)this - 136), viewId, &viewInfoPtr_8);
  v8 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v9 = 2830;
LABEL_20:
    v18 = ViewInfo;
    goto LABEL_21;
  }
  Ptr = viewInfoPtr_8._Ptr;
  p_m_hidden = (signed __int32 *)&viewInfoPtr_8._Ptr->m_hidden;
  _m_prefetchw(&viewInfoPtr_8._Ptr->m_hidden);
  v12 = *p_m_hidden;
  do
  {
    v13 = v12;
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)&Ptr->m_hidden, v12, v12);
  }
  while ( v13 != v12 );
  if ( v12 )
  {
LABEL_23:
    v8 = 0;
    goto LABEL_24;
  }
  v14 = (const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)viewInfoPtr_8._Ptr;
  ViewInfo = viewInfoPtr_8._Ptr->m_frameWrapper.ptr_->SetShellCloak(viewInfoPtr_8._Ptr->m_frameWrapper.ptr_, SFC_CLOAK);
  v8 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v9 = 2836;
    goto LABEL_20;
  }
  v15 = anonymous_namespace_::RemoveOwnerForFrameWrapper(v14 + 4);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB16u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v15);
  _InterlockedExchange((volatile __int32 *)&Ptr->m_hidden, 1);
  _InterlockedExchange((volatile __int32 *)&viewInfoPtr_8._Ptr->m_shown, 0);
  ViewInfo = v14[4].ptr_->PrepareFrameForDestroy(v14[4].ptr_);
  v8 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v9 = 2844;
    goto LABEL_20;
  }
  v16 = viewInfoPtr_8._Ptr;
  ViewInfo = viewInfoPtr_8._Ptr->m_view.ptr_->Navigate(viewInfoPtr_8._Ptr->m_view.ptr_, NavigationLevel_Inactive);
  v8 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v9 = 2845;
    goto LABEL_20;
  }
  v17 = anonymous_namespace_::WindowFromViewWrapper(v16->m_view.ptr_);
  if ( v17 )
  {
    NotesManager::_FocusOnNextView(v6, &viewInfoPtr_8);
    ViewInfo = NotesManager::_SendVisibilityChanged(v6, v17, viewId, v19);
    v8 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v9 = 2853;
      goto LABEL_20;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v20);
    goto LABEL_23;
  }
  v8 = -2147023728;
  v18 = -2147023728;
  v9 = 2849;
LABEL_21:
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v18);
LABEL_24:
  if ( viewInfoPtr_8._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr_8._Rep);
  NotesManagerTelemetry::HideNote::~HideNote((NotesManagerTelemetry::HideNote *)&activity.m_callbackHolder);
  return v8;
}
