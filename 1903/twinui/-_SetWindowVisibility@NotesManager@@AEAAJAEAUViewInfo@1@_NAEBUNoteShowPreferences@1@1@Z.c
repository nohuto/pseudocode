/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180301588
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1803018F0 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE504 (--1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE530 (--1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E7660 (-StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x1802E7744 (-StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z.c)
 *     ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802EC880 (-Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802FE630 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802FEF94 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180302180 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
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
  HRESULT v16; // eax
  HRESULT v18; // eax
  HRESULT v19; // edx
  unsigned int v20; // ebx
  HWND__ *hwnd; // [rsp+38h] [rbp-D0h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-C8h] BYREF
  NotesManagerTraceLogging::SetWindowVisibilityInternalShow activity; // [rsp+50h] [rbp-B8h] BYREF
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> v24; // [rsp+198h] [rbp+90h] BYREF
  void *retaddr; // [rsp+320h] [rbp+218h]

  hWnd[1] = (HWND)-2LL;
  v8 = 0;
  if ( show )
  {
    ptr = viewInfo->m_view.ptr_;
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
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
      AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
        (Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&this->m_viewToFocus,
        (const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&viewInfo->m_view);
      if ( this != (NotesManager *)-640LL )
        ReleaseSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
    }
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
      goto LABEL_23;
    }
    if ( viewInfo != (NotesManager::ViewInfo *)-56LL )
      ReleaseSRWLockExclusive(&viewInfo->m_lock.m_SRWLock);
    v11 = 0;
    hWnd[0] = 0LL;
    _m_prefetchw(&viewInfo->m_defaultFocus);
    if ( _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0)
      || NotesManager::_NeedsFocus(this, viewInfo) )
    {
      hwnd = 0LL;
      v12 = viewInfo->m_frameWrapper.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hwnd);
      v13 = v12->GetFrame(v12, (IApplicationFrame **)&hwnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 4141;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hwnd);
LABEL_22:
        v8 = v14;
LABEL_23:
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder);
        return v8;
      }
      v13 = (*(__int64 (__fastcall **)(HWND__ *, HWND *))(*(_QWORD *)hwnd + 24LL))(hwnd, hWnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 4143;
        goto LABEL_18;
      }
      SetForegroundWindow(hWnd[0]);
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
      v11 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hwnd);
    }
    v16 = NotesManager::_ShowView(this, viewInfo);
    v14 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1036u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v16);
      goto LABEL_22;
    }
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder,
      hWnd[0],
      v11,
      1,
      v10);
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&activity.m_callbackHolder);
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &v24,
      "SetWindowVisibilityInternalHide",
      0);
    v24.__vftable = (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::StartActivity((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)&v24);
    v18 = NotesManager::_HideView(viewInfo);
    v20 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x103Fu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v18);
      NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)&v24);
      return v20;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v24, v19);
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)&v24);
  }
  return 0LL;
}
