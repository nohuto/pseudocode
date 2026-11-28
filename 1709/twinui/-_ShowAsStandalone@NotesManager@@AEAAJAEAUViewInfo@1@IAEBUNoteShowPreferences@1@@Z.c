/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1803371E8
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180333AF4 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180337724 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000EEE8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317250 (--1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x180319600 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x18031A430 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z @ 0x18031F5BC (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18032F0DC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1803323F0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180332874 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180335F38 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180336C64 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180336D00 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 */

// Hidden C++ exception states: #wind=3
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
  HRESULT ViewSizeAndPosition; // eax
  unsigned int LastError; // ebx
  unsigned int v14; // edx
  tagPOINT v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // r12d
  bool v18; // zf
  HMONITOR v19; // rbx
  const char *v20; // r9
  unsigned int v21; // edx
  unsigned int v22; // edx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v23; // rcx
  tagPOINT v24; // r9
  tagSIZE v25; // r8
  HRESULT IsWindowRightToLeft; // eax
  HWND v27; // rax
  IApplicationFrameWrapper *v28; // rbx
  HRESULT v29; // eax
  unsigned int v30; // edx
  const char *v31; // r9
  HRESULT v32; // edx
  bool rightToLeft; // [rsp+30h] [rbp-D0h] BYREF
  tagPOINT v35[2]; // [rsp+40h] [rbp-C0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT noteRect; // [rsp+60h] [rbp-A0h] BYREF
  tagPOINT position; // [rsp+70h] [rbp-90h] BYREF
  tagSIZE size; // [rsp+78h] [rbp-88h] BYREF
  tagPOINT anchorPosition; // [rsp+80h] [rbp-80h] BYREF
  unsigned int viewId; // [rsp+88h] [rbp-78h]
  tagSIZE anchorSize; // [rsp+90h] [rbp-70h] BYREF
  tagSIZE noteSize; // [rsp+98h] [rbp-68h] BYREF
  tagPOINT notePosition; // [rsp+A0h] [rbp-60h] BYREF
  HWND__ *hwnd[2]; // [rsp+A8h] [rbp-58h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+B8h] [rbp-48h]
  tagRECT referenceRect; // [rsp+C0h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+D0h] [rbp-30h] BYREF
  NotesManagerTraceLogging::ShowAsStandaloneInternal activity; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  hwnd[1] = (HWND__ *)-2LL;
  viewId = anchorViewId;
  v6 = viewInfo;
  v35[0] = (tagPOINT)viewInfo;
  ptr = viewInfo->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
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
    v22 = 4912;
    goto LABEL_51;
  }
  v11 = anchorViewId != 0;
  position = 0LL;
  size = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(this, v10, &size, &position);
  LastError = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    v15 = position;
    anchorPosition = 0LL;
    anchorSize = 0LL;
    if ( viewId )
    {
      v16 = NotesManager::_GetViewSizeAndPosition(this, viewId, &anchorSize, &anchorPosition);
      v17 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x133Fu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
      v18 = v17 == 0;
      v6 = (NotesManager::ViewInfo *)v35[0];
      if ( v18 )
        v15 = anchorPosition;
      else
        v11 = 0;
    }
    if ( this->m_inPenWorkspace && (unsigned int)NotesManager::_GetViewCount(this) == 2 )
    {
      v19 = MonitorFromWindow(this->m_notesBackgroundHwnd, 2u);
      if ( !v19 )
      {
        v21 = 4945;
LABEL_18:
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      v21,
                      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v20);
        goto LABEL_53;
      }
    }
    else
    {
      v19 = MonitorFromPoint(v15, 1u);
      if ( !v19 )
      {
        v21 = 4950;
        goto LABEL_18;
      }
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v19, &mi) )
    {
      v22 = 4953;
LABEL_51:
      LastError = -2147418113;
      goto LABEL_52;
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
          0x1368u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          IsWindowRightToLeft);
      noteRect.left = position.x;
      noteRect.top = position.y;
      noteRect.right = position.x + size.cx;
      noteRect.bottom = position.y + size.cy;
      v35[0] = anchorPosition;
      v35[1].x = anchorPosition.x + anchorSize.cx;
      v35[1].y = anchorPosition.y + anchorSize.cy;
      referenceRect = *(tagRECT *)&v35[0].x;
      ViewSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(
                              this,
                              v6,
                              &mi.rcMonitor,
                              &referenceRect,
                              &noteRect,
                              rightToLeft);
      LastError = ViewSizeAndPosition;
      if ( ViewSizeAndPosition < 0 )
      {
        v14 = 4974;
        goto LABEL_5;
      }
      v35[0].x = noteRect.right - noteRect.left;
      v35[0].y = noteRect.bottom - noteRect.top;
      v25 = (tagSIZE)v35[0];
      noteSize = (tagSIZE)v35[0];
      v35[0] = *(tagPOINT *)&noteRect.left;
      v24 = *(tagPOINT *)&noteRect.left;
      notePosition = *(tagPOINT *)&noteRect.left;
    }
    else
    {
      anonymous_namespace_::GetScreenCenterLocationForNote(v23, &mi, &size, &noteSize, &notePosition);
      v24 = notePosition;
      v25 = noteSize;
    }
    ViewSizeAndPosition = NotesManager::_SetViewSizeAndPosition(this, v10, v25, v24);
    LastError = ViewSizeAndPosition;
    if ( ViewSizeAndPosition < 0 )
    {
      v14 = 4980;
      goto LABEL_5;
    }
    v27 = anonymous_namespace_::WindowFromViewWrapper(v6->m_view.ptr_);
    if ( !v27 )
    {
      LastError = -2147023728;
      v22 = 4984;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        LastError);
      goto LABEL_53;
    }
    ViewSizeAndPosition = NotesManager::_SendPositionChangingInfo(this, v27, v10);
    LastError = ViewSizeAndPosition;
    if ( ViewSizeAndPosition < 0 )
    {
      v14 = 4985;
      goto LABEL_5;
    }
    if ( preferences->m_focusNote || !preferences->m_userSpecified )
    {
      if ( preferences->m_userSpecified )
      {
        writeLock._psrwLock = &this->m_viewToFocusLock;
        AcquireSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_viewToFocus,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&v6->m_view);
        if ( this != (NotesManager *)-624LL )
          ReleaseSRWLockExclusive(&this->m_viewToFocusLock.m_SRWLock);
      }
      frame.ptr_ = 0LL;
      v28 = v6->m_frameWrapper.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
      v29 = v28->GetFrame(v28, &frame.ptr_);
      LastError = v29;
      if ( v29 < 0 )
      {
        v30 = 4997;
LABEL_43:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v30,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
        goto LABEL_53;
      }
      v29 = frame.ptr_->GetFrameWindow(frame.ptr_, hwnd);
      LastError = v29;
      if ( v29 < 0 )
      {
        v30 = 5000;
        goto LABEL_43;
      }
      _InterlockedExchange((volatile __int32 *)&v6->m_wasFocussedOnce, 1);
      if ( !SetForegroundWindow(hwnd[0]) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x138Bu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    }
    ViewSizeAndPosition = NotesManager::_SetWindowVisibility(this, v6, 1, preferences, 0);
    LastError = ViewSizeAndPosition;
    if ( ViewSizeAndPosition >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v32);
      LastError = 0;
      goto LABEL_53;
    }
    v14 = 5006;
    goto LABEL_5;
  }
  v14 = 4919;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ViewSizeAndPosition);
LABEL_53:
  NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal(&activity);
  return LastError;
}
