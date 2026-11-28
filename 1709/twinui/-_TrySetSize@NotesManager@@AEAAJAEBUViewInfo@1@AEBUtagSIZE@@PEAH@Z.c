/*
 * XREFs of ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180338EAC
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18032ED70 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180333AF4 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x18031656C (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803173B8 (--1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x180319414 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x18031A430 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x18031C0BC (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z @ 0x18031FE04 (-StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x180324998 (-Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1803392B8 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_TrySetSize(
        NotesManager *this,
        const NotesManager::ViewInfo *viewInfo,
        const tagSIZE *size,
        int *pValue)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HRESULT updated; // eax
  unsigned __int64 NoteMinSize; // rax
  int cx; // r15d
  unsigned __int64 v11; // rbx
  IApplicationFrameWrapper *v12; // rdi
  int WindowAttribute; // eax
  unsigned int v14; // edi
  unsigned int v15; // edx
  HRESULT IsWindowRightToLeft; // eax
  HRESULT v17; // edi
  int left; // eax
  int top; // ecx
  HRESULT v20; // eax
  unsigned int v21; // edx
  int v22; // r9d
  bool rightToLeft; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ *hwnd; // [rsp+30h] [rbp-D0h] BYREF
  NotesManager::MinNoteHeightHack heightHack; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  tagRECT hostedRect; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT rcFrame; // [rsp+60h] [rbp-A0h] BYREF
  tagRECT chromeOffsets; // [rsp+70h] [rbp-90h] BYREF
  tagRECT windowRect; // [rsp+80h] [rbp-80h] BYREF
  NotesManagerTraceLogging::TrySetSizeInternal activity; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+218h] [rbp+118h]

  v28 = -2LL;
  ptr = viewInfo->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "TrySetSizeInternal",
    (bool)size);
  activity.__vftable = (NotesManagerTraceLogging::TrySetSizeInternal_vtbl *)NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  NotesManagerTraceLogging::TrySetSizeInternal::StartActivity(&activity, ptr, size);
  if ( pValue )
    *pValue = 0;
  updated = NotesManager::_UpdateViewMinimumSize(viewInfo);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x139Au,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      updated);
  NoteMinSize = (unsigned __int64)anonymous_namespace_::GetNoteMinSize(viewInfo->m_view.ptr_);
  cx = NoteMinSize;
  if ( size->cx > (int)NoteMinSize )
    cx = size->cx;
  v11 = HIDWORD(NoteMinSize);
  if ( size->cy > SHIDWORD(NoteMinSize) )
    LODWORD(v11) = size->cy;
  frame.ptr_ = 0LL;
  v12 = viewInfo->m_frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  WindowAttribute = v12->GetFrame(v12, &frame.ptr_);
  v14 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v15 = 5027;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      WindowAttribute);
    goto LABEL_37;
  }
  WindowAttribute = frame.ptr_->GetFrameWindow(frame.ptr_, &hwnd);
  v14 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v15 = 5030;
    goto LABEL_27;
  }
  if ( GetWindowRect(hwnd, &windowRect) )
  {
    WindowAttribute = viewInfo->m_frameWrapper.ptr_->GetHostedRect(viewInfo->m_frameWrapper.ptr_, &hostedRect);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 5036;
      goto LABEL_27;
    }
    WindowAttribute = DwmGetWindowAttribute(hwnd, 9u, &rcFrame, 0x10u);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 5039;
      goto LABEL_27;
    }
    rightToLeft = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(viewInfo->m_view.ptr_, &rightToLeft);
    v17 = IsWindowRightToLeft;
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x13B2u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        IsWindowRightToLeft);
    if ( v17 || !rightToLeft )
    {
      left = rcFrame.left;
      top = rcFrame.top;
    }
    else
    {
      left = rcFrame.left + hostedRect.right - hostedRect.left - cx;
      top = rcFrame.top + hostedRect.bottom - hostedRect.top - v11;
    }
    hostedRect.top = top;
    hostedRect.left = left;
    hostedRect.right = cx + left;
    hostedRect.bottom = top + v11;
    WindowAttribute = frame.ptr_->GetChromeOffsets(frame.ptr_, &chromeOffsets);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 5059;
      goto LABEL_27;
    }
    hostedRect.top += chromeOffsets.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack(&heightHack, viewInfo, &chromeOffsets, v11);
    v20 = viewInfo->m_frameWrapper.ptr_->SetHostedPos(viewInfo->m_frameWrapper.ptr_, &hostedRect);
    v14 = v20;
    if ( v20 >= 0 )
    {
      v20 = viewInfo->m_frameWrapper.ptr_->UpdateHostedViewPosition(viewInfo->m_frameWrapper.ptr_);
      v14 = v20;
      if ( v20 >= 0 )
      {
        NotesManager::MinNoteHeightHack::ResetIfNeeded(&heightHack);
        if ( pValue )
          *pValue = 1;
        NotesManagerTraceLogging::TrySetSizeInternal::Stop(&activity, viewInfo->m_view.ptr_, hwnd, v22);
        v14 = 0;
        goto LABEL_36;
      }
      v21 = 5067;
    }
    else
    {
      v21 = 5066;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v20);
LABEL_36:
    NotesManager::MinNoteHeightHack::ResetIfNeeded(&heightHack);
    goto LABEL_37;
  }
  v14 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x13A9u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2147467259);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  NotesManagerTraceLogging::TrySetSizeInternal::~TrySetSizeInternal(&activity);
  return v14;
}
