/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180336D00
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180337088 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1803371E8 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803171D8 (--1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317200 (--1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031F2E0 (-StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x18031F398 (-StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z.c)
 *     ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x180323B34 (-Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180333ED8 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1803347C8 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x18033792C (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_SetWindowVisibility(
        NotesManager *this,
        NotesManager::ViewInfo *viewInfo,
        bool show,
        const NotesManager::NoteShowPreferences *preferences,
        bool setNoteFocussedViewIfNeeded)
{
  unsigned int v8; // esi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  bool v10; // r12
  bool v11; // di
  IApplicationFrameWrapper *v12; // rbx
  HRESULT v13; // eax
  HRESULT v14; // ebx
  unsigned int v15; // edx
  const char *v16; // r9
  HRESULT v17; // eax
  HRESULT v19; // eax
  HRESULT v20; // edx
  unsigned int v21; // ebx
  HWND__ *hwnd; // [rsp+38h] [rbp-D0h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-C8h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+48h] [rbp-C0h]
  CSRWLock *p_m_viewToFocusLock; // [rsp+50h] [rbp-B8h]
  CSRWLock *p_m_lock; // [rsp+58h] [rbp-B0h]
  NotesManagerTraceLogging::SetWindowVisibilityInternalShow activity; // [rsp+60h] [rbp-A8h] BYREF
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> v28; // [rsp+1A8h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+330h] [rbp+228h]

  writeLock._psrwLock = (CSRWLock *)-2LL;
  v8 = 0;
  if ( show )
  {
    ptr = viewInfo->m_view.ptr_;
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "SetWindowVisibilityInternalShow",
      show);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder,
      ptr,
      preferences->m_focusNote,
      preferences->m_userSpecified,
      setNoteFocussedViewIfNeeded);
    _InterlockedExchange((volatile __int32 *)&viewInfo->m_defaultFocus, !preferences->m_userSpecified);
    v10 = 0;
    if ( setNoteFocussedViewIfNeeded && preferences->m_userSpecified && preferences->m_focusNote )
    {
      v10 = 1;
      p_m_viewToFocusLock = &this->m_viewToFocusLock;
      AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_viewToFocus,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&viewInfo->m_view);
      if ( this != (NotesManager *)-624LL )
        ReleaseSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
    }
    p_m_lock = &viewInfo->m_lock;
    AcquireSRWLockExclusive(&viewInfo->m_lock.m_SRWLock);
    viewInfo->m_userRequestedShow = 1;
    if ( !viewInfo->m_isReadyForShow )
    {
      NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder,
        0LL,
        0,
        0,
        v10);
      if ( viewInfo != (NotesManager::ViewInfo *)-56LL )
        ReleaseSRWLockExclusive(&viewInfo->m_lock.m_SRWLock);
      goto LABEL_25;
    }
    if ( viewInfo != (NotesManager::ViewInfo *)-56LL )
      ReleaseSRWLockExclusive(&viewInfo->m_lock.m_SRWLock);
    v11 = 0;
    hWnd = 0LL;
    _m_prefetchw(&viewInfo->m_defaultFocus);
    if ( _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0)
      || NotesManager::_NeedsFocus(this, viewInfo) )
    {
      hwnd = 0LL;
      v12 = viewInfo->m_frameWrapper.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
      v13 = v12->GetFrame(v12, (IApplicationFrame **)&hwnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3772;
LABEL_18:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
LABEL_24:
        v8 = v14;
LABEL_25:
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder);
        return v8;
      }
      v13 = (*(__int64 (__fastcall **)(HWND__ *, HWND *))(*(_QWORD *)hwnd + 24LL))(hwnd, &hWnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3774;
        goto LABEL_18;
      }
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xEBFu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
      v11 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
    }
    v17 = NotesManager::_ShowView(this, viewInfo);
    v14 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEC5u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v17);
      goto LABEL_24;
    }
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder,
      hWnd,
      v11,
      1,
      v10);
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder);
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      &v28,
      "SetWindowVisibilityInternalHide",
      0);
    v28.__vftable = (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::StartActivity((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)&v28);
    v19 = NotesManager::_HideView(viewInfo);
    v21 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xECEu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v19);
      NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)&v28);
      return v21;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v28, v20);
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)&v28);
  }
  return 0LL;
}
