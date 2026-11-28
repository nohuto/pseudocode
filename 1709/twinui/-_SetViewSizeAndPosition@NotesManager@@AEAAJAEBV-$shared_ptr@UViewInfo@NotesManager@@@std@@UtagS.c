/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18033694C
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803345C8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180336C64 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x18031656C (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317160 (--1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x18031C0BC (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18031EFB4 (-StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AE.c)
 *     ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180323548 (-Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z.c)
 *     ?_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z @ 0x180331528 (-_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1803392B8 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        NotesManager *this,
        const std::shared_ptr<NotesManager::ViewInfo> *viewInfoPtr,
        tagSIZE size,
        tagPOINT position)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HRESULT v6; // eax
  unsigned int LastError; // ebx
  HRESULT updated; // eax
  IApplicationFrameWrapper *v9; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  const char *v12; // r9
  unsigned int v13; // edx
  HRESULT v14; // eax
  unsigned int v15; // edx
  tagSIZE v17; // [rsp+28h] [rbp-E0h] BYREF
  HWND__ *hwnd; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v20; // [rsp+40h] [rbp-C8h] BYREF
  NotesManager::MinNoteHeightHack heightHack; // [rsp+48h] [rbp-C0h] BYREF
  tagRECT setRect; // [rsp+58h] [rbp-B0h] BYREF
  tagRECT windowRect; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT clientRect; // [rsp+78h] [rbp-90h] BYREF
  tagRECT chromeOffsets; // [rsp+88h] [rbp-80h] BYREF
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal activity; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  heightHack.m_viewInfo = (const NotesManager::ViewInfo *)-2LL;
  v17 = size;
  hwnd = (HWND__ *)position;
  ptr = viewInfoPtr->_Ptr->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "SetViewSizeAndPositionInternal",
    size.cx);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&activity.m_callbackHolder,
    ptr,
    &v17,
    (const tagPOINT *)&hwnd);
  *(_QWORD *)&setRect.right = hwnd;
  windowRect.left = (_DWORD)hwnd + v17.cx;
  windowRect.top = HIDWORD(hwnd) + v17.cy;
  v6 = NotesManager::_GetChromeOffsets(viewInfoPtr->_Ptr, (tagRECT *)&chromeOffsets.right);
  LastError = v6;
  if ( v6 >= 0 )
  {
    setRect.bottom += chromeOffsets.bottom;
    updated = NotesManager::_UpdateViewMinimumSize(viewInfoPtr->_Ptr);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x85Au,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        updated);
    v20.ptr_ = 0LL;
    v9 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v10 = v9->GetFrame(v9, (IApplicationFrame **)&v20);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 2143;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_26;
    }
    v10 = v20.ptr_->GetTypeInfoCount(v20.ptr_, (unsigned int *)&frame);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 2146;
      goto LABEL_9;
    }
    if ( !GetClientRect((HWND)frame.ptr_, (LPRECT)&clientRect.right) )
    {
      v13 = 2149;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    v13,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v12);
      goto LABEL_25;
    }
    if ( !GetWindowRect((HWND)frame.ptr_, (LPRECT)&windowRect.right) )
    {
      v13 = 2152;
      goto LABEL_17;
    }
    SetLastError(0);
    if ( !MapWindowPoints(0LL, (HWND)frame.ptr_, (LPPOINT)&windowRect.right, 2u) && GetLastError() )
    {
      v13 = 2158;
      goto LABEL_17;
    }
    setRect.right += clientRect.right - windowRect.right;
    setRect.bottom += clientRect.bottom - windowRect.bottom;
    windowRect.left += clientRect.right - windowRect.right;
    windowRect.top += clientRect.bottom - windowRect.bottom;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack(
      (NotesManager::MinNoteHeightHack *)&heightHack.m_wasMinHeightChanged,
      viewInfoPtr->_Ptr,
      (const tagRECT *)&chromeOffsets.right,
      v17.cy);
    v14 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_->SetHostedPos(
            viewInfoPtr->_Ptr->m_frameWrapper.ptr_,
            (const tagRECT *)&setRect.right);
    LastError = v14;
    if ( v14 >= 0 )
    {
      v14 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_->UpdateHostedViewPosition(viewInfoPtr->_Ptr->m_frameWrapper.ptr_);
      LastError = v14;
      if ( v14 >= 0 )
      {
        viewInfoPtr->_Ptr->m_lastNotifiedPos = (tagPOINT)hwnd;
        viewInfoPtr->_Ptr->m_lastNotifiedSize = v17;
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
          (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&activity.m_callbackHolder,
          (HWND__ *)frame.ptr_,
          (const tagRECT *)&setRect.right);
        LastError = 0;
        goto LABEL_24;
      }
      v15 = 2167;
    }
    else
    {
      v15 = 2166;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v14);
LABEL_24:
    NotesManager::MinNoteHeightHack::ResetIfNeeded((NotesManager::MinNoteHeightHack *)&heightHack.m_wasMinHeightChanged);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x856u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v6);
LABEL_26:
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::~SetViewSizeAndPositionInternal((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&activity.m_callbackHolder);
  return LastError;
}
