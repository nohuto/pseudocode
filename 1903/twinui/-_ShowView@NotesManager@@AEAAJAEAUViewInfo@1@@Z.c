/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180302180
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180301588 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803026FC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE5E0 (--1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x1802E1A1C (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x1802E46F0 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802E7BE8 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802ECEF0 (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802FEF94 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, NotesManager::ViewInfo *viewInfo, bool a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  char v6; // r12
  IApplicationFrameWrapper *v7; // rbx
  HRESULT v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // edx
  char setForeground; // r15
  HWND__ *m_hMainWnd; // rdx
  char v13; // r14
  HRESULT v14; // eax
  char v15; // r13
  const char *v16; // r9
  const char *v17; // r9
  char v18; // r15
  char v19; // si
  bool v20; // r12
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  const char *v24; // r9
  unsigned int My_val; // eax
  unsigned int v26; // ett
  HRESULT v27; // eax
  HRESULT v28; // eax
  HWND__ *hwnd; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v32; // [rsp+58h] [rbp-B0h] BYREF
  NotesManagerTraceLogging::ShowViewInternal activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  activity.__vftable = (NotesManagerTraceLogging::ShowViewInternal_vtbl *)-2LL;
  ptr = viewInfo->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ShowViewInternal",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity(
    (NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder,
    ptr);
  v6 = 0;
  v32.ptr_ = 0LL;
  v7 = viewInfo->m_frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v8 = v7->GetFrame(v7, (IApplicationFrame **)&v32);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4177;
LABEL_54:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
    goto LABEL_59;
  }
  v8 = v32.ptr_->GetMobodyApplication(v32.ptr_, (IImmersiveApplication **)&frame);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4180;
    goto LABEL_54;
  }
  setForeground = 0;
  WORD1(hwnd) = 0;
  m_hMainWnd = this->m_hMainWnd;
  v13 = 1;
  if ( !m_hMainWnd )
    goto LABEL_47;
  v14 = anonymous_namespace_::SetOwnerForWindowIfNeeded((HWND)frame.ptr_, m_hMainWnd, (bool *)&hwnd + 3);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x105Cu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v14);
  _m_prefetchw(&viewInfo->m_defaultFocus);
  if ( _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0) )
  {
    if ( BYTE3(hwnd) )
    {
      BYTE4(hwnd) = 0;
      if ( (unsigned int)anonymous_namespace_::IsFirstWindowAbove(
                           (HWND__ *const)frame.ptr_,
                           this->m_hMainWnd,
                           (bool *)&hwnd + 4)
        || BYTE4(hwnd) )
      {
        v15 = 0;
      }
      else
      {
        v15 = 1;
        if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x1069u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v16);
      }
      setForeground = 1;
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
      if ( !SetForegroundWindow((HWND)frame.ptr_) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x106Du,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v17);
      goto LABEL_48;
    }
LABEL_47:
    v15 = 0;
    goto LABEL_48;
  }
  _m_prefetchw(&viewInfo->m_defaultFocus);
  if ( _InterlockedOr((volatile signed __int32 *)&viewInfo->m_defaultFocus, 0)
    || NotesManager::_NeedsFocus(this, viewInfo) )
  {
    v6 = 1;
    BYTE1(hwnd) = 1;
  }
  else
  {
    BYTE1(hwnd) = 0;
  }
  v18 = this->m_inPenWorkspace ? v6 : 0;
  v19 = v18;
  if ( BYTE3(hwnd) )
  {
    v20 = 0;
    BYTE5(hwnd) = 0;
    if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(
                          (HWND__ *const)frame.ptr_,
                          this->m_hMainWnd,
                          (bool *)&hwnd + 5) )
      v20 = BYTE5(hwnd) == 0;
    v19 = v18;
    if ( BYTE1(hwnd) )
    {
      if ( v20 )
      {
        if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x1089u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v21);
        v19 = 0;
        v15 = 1;
      }
      else
      {
        v15 = 0;
      }
      setForeground = 1;
      _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
      if ( !SetForegroundWindow((HWND)frame.ptr_) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x1090u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v22);
      v6 = BYTE1(hwnd);
      goto LABEL_38;
    }
    if ( this->m_inPenWorkspace )
    {
      v19 = v18;
      if ( !SetWindowPos((HWND)frame.ptr_, this->m_hMainWnd, 0, 0, 0, 0, 0x13u) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x1095u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v23);
    }
    v6 = 0;
  }
  setForeground = BYTE2(hwnd);
  v15 = BYTE2(hwnd);
LABEL_38:
  if ( v19 )
  {
    v15 = 1;
    if ( !SetWindowPos((HWND)frame.ptr_, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x109Cu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v24);
  }
  if ( v6 )
  {
    _m_prefetchw(&viewInfo->m_defaultFocus);
    My_val = viewInfo->m_defaultFocus._My_val;
    do
    {
      v26 = My_val;
      My_val = _InterlockedCompareExchange((volatile signed __int32 *)&viewInfo->m_defaultFocus, My_val, My_val);
    }
    while ( v26 != My_val );
    if ( !My_val )
    {
      _m_prefetchw(&viewInfo->m_wasFocussedOnce);
      if ( !_InterlockedOr((volatile signed __int32 *)&viewInfo->m_wasFocussedOnce, 0) )
      {
        setForeground = 1;
        _InterlockedExchange((volatile __int32 *)&viewInfo->m_wasFocussedOnce, 1);
        SetForegroundWindow((HWND)frame.ptr_);
      }
    }
  }
LABEL_48:
  if ( (unsigned int)DwmpBeginTransitionRequest(4LL) )
  {
    v13 = 0;
  }
  else
  {
    v27 = DwmpTransitionWindow(frame.ptr_, 25LL);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x10AFu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v27);
  }
  v8 = viewInfo->m_frameWrapper.ptr_->SetShellCloak(viewInfo->m_frameWrapper.ptr_, SFC_UNCLOAK);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4274;
    goto LABEL_54;
  }
  if ( v13 )
  {
    v28 = DwmpEndTransitionRequest(4LL);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x10B5u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v28);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder,
    (HWND__ *)frame.ptr_,
    SBYTE3(hwnd),
    v15,
    setForeground);
  v9 = 0;
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal((NotesManagerTraceLogging::ShowViewInternal *)&activity.m_callbackHolder);
  return v9;
}
