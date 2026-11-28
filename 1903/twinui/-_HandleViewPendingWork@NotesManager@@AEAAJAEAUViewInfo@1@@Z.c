/*
 * XREFs of ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FE20C
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803026FC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDDAC (--1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802E5C50 (-StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1803014EC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1803018F0 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180303750 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleViewPendingWork(NotesManager *this, NotesManager::ViewInfo *viewInfo, bool a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HWND__ *v6; // r14
  unsigned int v7; // edi
  NotesManager::PendingViewInfo *Mylast; // rdx
  NotesManager::PendingViewInfo *i; // rcx
  NotesManager::PendingViewInfo *v10; // rcx
  NotesManager::PendingViewInfo *v11; // rax
  HRESULT v12; // ebx
  unsigned int v13; // edx
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // edx
  HRESULT v17; // ebx
  NotesManager::PendingViewInfo pendingInfo; // [rsp+28h] [rbp-E0h] BYREF
  tagPOINT position; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+58h] [rbp-B0h]
  NotesManagerTraceLogging::HandleViewPendingWork activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v21 = -2LL;
  ptr = viewInfo->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HandleViewPendingWork",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  NotesManagerTraceLogging::HandleViewPendingWork::StartActivity(
    (NotesManagerTraceLogging::HandleViewPendingWork *)&activity.m_callbackHolder,
    ptr);
  v6 = anonymous_namespace_::WindowFromViewWrapper(viewInfo->m_view.ptr_);
  v7 = 0;
  if ( !v6 )
  {
    v7 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x15EAu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_30;
  }
  *(_WORD *)&pendingInfo.m_pendingSizeAndPosition = 1;
  pendingInfo.m_anchorViewId = 0;
  LOWORD(pendingInfo.m_viewId) = 1;
  memset(&pendingInfo.m_size, 0, 24);
  position = 0LL;
  AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
  Mylast = this->m_pendingInfos._Mylast;
  for ( i = this->m_pendingInfos._Myfirst; i != Mylast && v6 != (HWND__ *)~i->m_viewId; ++i )
    ;
  if ( i != Mylast )
  {
    *(_OWORD *)&pendingInfo.m_anchorViewId = *(_OWORD *)&i->m_pendingSizeAndPosition;
    *(_OWORD *)&pendingInfo.m_trySetSize.cx = *(_OWORD *)&i->m_size.cx;
    position = i->m_position;
    v10 = i + 1;
    if ( v10 != Mylast )
    {
      v11 = v10 - 1;
      do
      {
        *(_OWORD *)&v11->m_pendingSizeAndPosition = *(_OWORD *)&v10->m_pendingSizeAndPosition;
        *(_OWORD *)&v11->m_size.cx = *(_OWORD *)&v10->m_size.cx;
        v11->m_position = v10->m_position;
        ++v10;
        ++v11;
      }
      while ( v10 != Mylast );
      Mylast = this->m_pendingInfos._Mylast;
    }
    this->m_pendingInfos._Mylast = Mylast - 1;
    if ( this != (NotesManager *)-480LL )
      ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
    if ( LOBYTE(pendingInfo.m_anchorViewId) )
    {
      v12 = NotesManager::_SetViewSizeAndPosition(this, pendingInfo.m_size.cy, pendingInfo.m_trySetSize, position);
      if ( v12 < 0 )
      {
        v13 = 5634;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v12);
        v7 = v12;
        goto LABEL_30;
      }
    }
    else
    {
      if ( HIBYTE(pendingInfo.m_anchorViewId) )
      {
        v14 = NotesManager::_TrySetSize((NotesManager *)v10, viewInfo, (const tagSIZE *)&pendingInfo.m_position, 0LL);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1608u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v14);
      }
      if ( BYTE2(pendingInfo.m_anchorViewId) )
      {
        *(_WORD *)&pendingInfo.m_pendingSizeAndPosition = pendingInfo.m_viewId;
        v15 = NotesManager::_ShowAsStandalone(
                this,
                viewInfo,
                pendingInfo.m_size.cx,
                (const NotesManager::NoteShowPreferences *)&pendingInfo);
        v17 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x160Eu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15);
        if ( !v17 )
          goto LABEL_29;
      }
    }
    *(_WORD *)&pendingInfo.m_pendingSizeAndPosition = pendingInfo.m_viewId;
    v12 = NotesManager::_SetWindowVisibility(
            this,
            pendingInfo.m_size.cy,
            1,
            (const NotesManager::NoteShowPreferences *)&pendingInfo);
    if ( v12 < 0 )
    {
      v13 = 5653;
      goto LABEL_28;
    }
LABEL_29:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v16);
    goto LABEL_30;
  }
  if ( this != (NotesManager *)-480LL )
    ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
LABEL_30:
  NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork((NotesManagerTraceLogging::HandleViewPendingWork *)&activity.m_callbackHolder);
  return v7;
}
