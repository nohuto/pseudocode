/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x18033792C
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180336D00 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180337E6C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803172A0 (--1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x180319EF8 (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x18031CB18 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18031F7B4 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x18032410C (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1803347C8 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, NotesManager::ViewInfo *viewInfo, bool a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  IApplicationFrameWrapper *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // edx
  bool v10; // si
  HWND__ *m_hMainWnd; // rdx
  char v12; // r14
  HRESULT v13; // eax
  char v14; // r12
  const char *v15; // r9
  bool setForeground; // r15
  const char *v17; // r9
  char v18; // r13
  char v19; // r12
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  const char *v24; // r9
  HRESULT v25; // eax
  HRESULT v26; // esi
  HRESULT v27; // eax
  HRESULT v28; // eax
  HWND__ *hwnd; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v32; // [rsp+58h] [rbp-B0h] BYREF
  NotesManagerTraceLogging::ShowViewInternal activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  activity.__vftable = (NotesManagerTraceLogging::ShowViewInternal_vtbl *)-2LL;
  ptr = viewInfo->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ShowViewInternal",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity(
    (NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder,
    ptr);
  v32.ptr_ = 0LL;
  v6 = viewInfo->m_frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v7 = v6->GetFrame(v6, (IApplicationFrame **)&v32);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3808;
LABEL_54:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v7);
    goto LABEL_59;
  }
  v7 = v32.ptr_->GetTypeInfoCount(v32.ptr_, (unsigned int *)&frame);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3811;
    goto LABEL_54;
  }
  v10 = 0;
  BYTE2(hwnd) = 0;
  LOBYTE(hwnd) = 0;
  m_hMainWnd = this->m_hMainWnd;
  v12 = 1;
  if ( !m_hMainWnd )
    goto LABEL_44;
  v13 = anonymous_namespace_::SetOwnerForWindowIfNeeded((HWND)frame.ptr_, m_hMainWnd, (bool *)&hwnd + 2);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xEEBu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v13);
  _m_prefetchw(&viewInfo->m_defaultFocus);
  if ( _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0) )
  {
    if ( BYTE2(hwnd) )
    {
      BYTE3(hwnd) = 0;
      if ( (unsigned int)anonymous_namespace_::IsFirstWindowAbove(
                           (HWND__ *const)frame.ptr_,
                           this->m_hMainWnd,
                           (bool *)&hwnd + 3)
        || BYTE3(hwnd) )
      {
        v14 = 0;
      }
      else
      {
        v14 = 1;
        if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xEF8u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15);
      }
      setForeground = 1;
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
      if ( !SetForegroundWindow((HWND)frame.ptr_) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xEFCu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v17);
      goto LABEL_46;
    }
LABEL_44:
    setForeground = 0;
    v14 = 0;
    goto LABEL_46;
  }
  _m_prefetchw(&viewInfo->m_defaultFocus);
  if ( _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0)
    || (v18 = 0, NotesManager::_NeedsFocus(this, viewInfo)) )
  {
    v18 = 1;
  }
  v19 = 0;
  if ( this->m_inPenWorkspace )
    v19 = v18;
  if ( BYTE2(hwnd) )
  {
    BYTE4(hwnd) = 0;
    if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(
                          (HWND__ *const)frame.ptr_,
                          this->m_hMainWnd,
                          (bool *)&hwnd + 4) )
      v10 = BYTE4(hwnd) == 0;
    if ( v18 )
    {
      if ( v10 )
      {
        if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xF18u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v20);
        v19 = 0;
        LOBYTE(hwnd) = 1;
      }
      setForeground = 1;
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
      if ( !SetForegroundWindow((HWND)frame.ptr_) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xF1Fu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v21);
      goto LABEL_36;
    }
    if ( this->m_inPenWorkspace && !SetWindowPos((HWND)frame.ptr_, this->m_hMainWnd, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xF24u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v22);
  }
  setForeground = 0;
LABEL_36:
  if ( v19 )
  {
    LOBYTE(hwnd) = 1;
    if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xF2Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v23);
  }
  if ( v18 )
  {
    _m_prefetchw(&viewInfo->m_defaultFocus);
    if ( !_InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0) )
    {
      _m_prefetchw(&viewInfo->m_wasFocussedOnce);
      if ( !_InterlockedOr((volatile signed __int32 *)&viewInfo->m_wasFocussedOnce, 0) )
      {
        setForeground = 1;
        _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
        if ( !SetForegroundWindow((HWND)frame.ptr_) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xF34u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v24);
      }
    }
  }
  v14 = (char)hwnd;
LABEL_46:
  v25 = DwmpBeginTransitionRequest(4LL);
  v26 = v25;
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xF3Au, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v25);
  if ( v26 )
  {
    v12 = 0;
  }
  else
  {
    v27 = DwmpTransitionWindow(frame.ptr_, 25LL);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF3Eu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v27);
  }
  v7 = viewInfo->m_frameWrapper.ptr_->SetShellCloak(viewInfo->m_frameWrapper.ptr_, SFC_UNCLOAK);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3905;
    goto LABEL_54;
  }
  if ( v12 )
  {
    v28 = DwmpEndTransitionRequest(4LL);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF44u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v28);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder,
    (HWND__ *)frame.ptr_,
    SBYTE2(hwnd),
    v14,
    setForeground);
  v8 = 0;
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal((NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder);
  return v8;
}
