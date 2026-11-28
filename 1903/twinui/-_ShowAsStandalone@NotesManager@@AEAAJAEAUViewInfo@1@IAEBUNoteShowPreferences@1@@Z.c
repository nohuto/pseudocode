/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FE20C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180301F88 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE588 (--1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802E1188 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x1802E1FEC (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z @ 0x1802E79AC (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FCA68 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802FCF10 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180300720 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1803014EC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180301588 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        NotesManager::ViewInfo *viewInfo,
        unsigned int anchorViewId,
        const NotesManager::NoteShowPreferences *preferences)
{
  NotesManager::ViewInfo *v6; // r12
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HWND__ *v9; // rax
  int v10; // r14d
  bool v11; // r15
  int ViewSizeAndPosition; // eax
  unsigned int LastError; // ebx
  HRESULT v14; // r9d
  unsigned int v15; // edx
  tagPOINT v16; // rbx
  HRESULT v17; // eax
  HRESULT v18; // r12d
  bool v19; // zf
  HMONITOR v20; // rbx
  const char *v21; // r9
  unsigned int v22; // edx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v23; // rcx
  tagPOINT v24; // r9
  tagSIZE v25; // r8
  HRESULT IsWindowRightToLeft; // eax
  int WindowShowSizeAndPosition; // eax
  int v28; // eax
  HWND v29; // rax
  int v30; // eax
  IApplicationFrameWrapper *v31; // rbx
  HRESULT v32; // eax
  unsigned int v33; // edx
  int v34; // eax
  HRESULT v35; // edx
  bool rightToLeft; // [rsp+30h] [rbp-D0h] BYREF
  tagPOINT v38[2]; // [rsp+40h] [rbp-C0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT noteRect; // [rsp+60h] [rbp-A0h] BYREF
  tagPOINT position; // [rsp+70h] [rbp-90h] BYREF
  tagSIZE size; // [rsp+78h] [rbp-88h] BYREF
  tagPOINT anchorPosition; // [rsp+80h] [rbp-80h] BYREF
  unsigned int viewId; // [rsp+88h] [rbp-78h]
  tagSIZE anchorSize; // [rsp+90h] [rbp-70h] BYREF
  tagSIZE noteSize; // [rsp+98h] [rbp-68h] BYREF
  tagPOINT notePosition; // [rsp+A0h] [rbp-60h] BYREF
  HWND__ *hwnd[3]; // [rsp+A8h] [rbp-58h] BYREF
  tagRECT referenceRect; // [rsp+C0h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+D0h] [rbp-30h] BYREF
  NotesManagerTraceLogging::ShowAsStandaloneInternal activity; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  hwnd[1] = (HWND__ *)-2LL;
  viewId = anchorViewId;
  v6 = viewInfo;
  v38[0] = (tagPOINT)viewInfo;
  ptr = viewInfo->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShowAsStandaloneInternal",
    anchorViewId);
  activity.__vftable = (NotesManagerTraceLogging::ShowAsStandaloneInternal_vtbl *)NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  NotesManagerTraceLogging::ShowAsStandaloneInternal::StartActivity(
    &activity,
    ptr,
    anchorViewId,
    preferences->m_focusNote,
    preferences->m_userSpecified);
  _InterlockedExchange((volatile __int32 *)&v6->m_defaultFocus, !preferences->m_userSpecified);
  v9 = anonymous_namespace_::WindowFromViewWrapper(v6->m_view.ptr_);
  if ( !v9 || (v10 = ~(_DWORD)v9, (_DWORD)v9 == -1) )
  {
    LastError = -2147418113;
    v14 = -2147418113;
    v15 = 5316;
    goto LABEL_48;
  }
  v11 = anchorViewId != 0;
  position = 0LL;
  size = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(this, v10, &size, &position);
  LastError = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v14 = ViewSizeAndPosition;
    v15 = 5323;
LABEL_48:
    wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v14);
    goto LABEL_49;
  }
  v16 = position;
  anchorPosition = 0LL;
  anchorSize = 0LL;
  if ( viewId )
  {
    v17 = NotesManager::_GetViewSizeAndPosition(this, viewId, &anchorSize, &anchorPosition);
    v18 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x14D3u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v17);
    v19 = v18 == 0;
    v6 = (NotesManager::ViewInfo *)v38[0];
    if ( v19 )
      v16 = anchorPosition;
    else
      v11 = 0;
  }
  if ( this->m_inPenWorkspace && (unsigned int)NotesManager::_GetViewCount(this) == 2 )
  {
    v20 = MonitorFromWindow(this->m_notesBackgroundHwnd, 2u);
    if ( !v20 )
    {
      v22 = 5349;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    v22,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v21);
      goto LABEL_49;
    }
  }
  else
  {
    v20 = MonitorFromPoint(v16, 1u);
    if ( !v20 )
    {
      v22 = 5354;
      goto LABEL_17;
    }
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v20, &mi) )
  {
    LastError = -2147418113;
    v14 = -2147418113;
    v15 = 5357;
    goto LABEL_48;
  }
  notePosition = 0LL;
  noteSize = 0LL;
  v23 = v6->m_view.ptr_;
  if ( v11 )
  {
    rightToLeft = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(v23, &rightToLeft);
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x14FCu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        IsWindowRightToLeft);
    noteRect.left = position.x;
    noteRect.top = position.y;
    noteRect.right = position.x + size.cx;
    noteRect.bottom = position.y + size.cy;
    v38[0] = anchorPosition;
    v38[1].x = anchorPosition.x + anchorSize.cx;
    v38[1].y = anchorPosition.y + anchorSize.cy;
    referenceRect = *(tagRECT *)&v38[0].x;
    WindowShowSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(
                                  this,
                                  v6,
                                  &mi.rcMonitor,
                                  &referenceRect,
                                  &noteRect,
                                  rightToLeft);
    LastError = WindowShowSizeAndPosition;
    if ( WindowShowSizeAndPosition < 0 )
    {
      v14 = WindowShowSizeAndPosition;
      v15 = 5378;
      goto LABEL_48;
    }
    v38[0].x = noteRect.right - noteRect.left;
    v38[0].y = noteRect.bottom - noteRect.top;
    v25 = (tagSIZE)v38[0];
    noteSize = (tagSIZE)v38[0];
    v38[0] = *(tagPOINT *)&noteRect.left;
    v24 = *(tagPOINT *)&noteRect.left;
    notePosition = *(tagPOINT *)&noteRect.left;
  }
  else
  {
    anonymous_namespace_::GetScreenCenterLocationForNote(v23, &mi, &size, &noteSize, &notePosition);
    v24 = notePosition;
    v25 = noteSize;
  }
  v28 = NotesManager::_SetViewSizeAndPosition(this, v10, v25, v24);
  LastError = v28;
  if ( v28 < 0 )
  {
    v14 = v28;
    v15 = 5384;
    goto LABEL_48;
  }
  v29 = anonymous_namespace_::WindowFromViewWrapper(v6->m_view.ptr_);
  if ( !v29 )
  {
    LastError = -2147023728;
    v14 = -2147023728;
    v15 = 5388;
    goto LABEL_48;
  }
  v30 = NotesManager::_SendPositionChangingInfo(this, v29, v10);
  LastError = v30;
  if ( v30 < 0 )
  {
    v14 = v30;
    v15 = 5389;
    goto LABEL_48;
  }
  if ( preferences->m_focusNote || !preferences->m_userSpecified )
  {
    if ( preferences->m_userSpecified )
    {
      AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
        (Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&this->m_viewToFocus,
        (const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&v6->m_view);
      if ( this != (NotesManager *)-640LL )
        ReleaseSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
    }
    frame.ptr_ = 0LL;
    v31 = v6->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
    v32 = v31->GetFrame(v31, &frame.ptr_);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 5401;
LABEL_42:
      wil::details::in1diag3::Return_Hr(retaddr, v33, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
      goto LABEL_49;
    }
    v32 = frame.ptr_->GetFrameWindow(frame.ptr_, hwnd);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 5404;
      goto LABEL_42;
    }
    _InterlockedExchange((volatile __int32 *)&v6->m_wasFocussedOnce, 1);
    SetForegroundWindow(hwnd[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
  }
  v34 = NotesManager::_SetWindowVisibility(this, v6, 1, preferences, 0);
  LastError = v34;
  if ( v34 < 0 )
  {
    v14 = v34;
    v15 = 5410;
    goto LABEL_48;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v35);
  LastError = 0;
LABEL_49:
  NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal(&activity);
  return LastError;
}
