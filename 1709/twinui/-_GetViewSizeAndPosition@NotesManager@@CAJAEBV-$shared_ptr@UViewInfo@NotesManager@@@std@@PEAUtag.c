/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180332480
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1803315D0 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x180331EA0 (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1803323F0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803345C8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180334C7C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316A48 (--1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18031D7A0 (-StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1803213DC (-Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOIN.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetViewSizeAndPosition(
        const std::shared_ptr<NotesManager::ViewInfo> *viewInfoPtr,
        IApplicationFrame **size,
        tagPOINT *position)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  IApplicationFrameWrapper *v9; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  HWND__ *hwnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT hostedRect; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT windowRect; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT chromeOffsets; // [rsp+60h] [rbp-A0h] BYREF
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal activity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  hwnd[1] = (HWND__ *)-2LL;
  ptr = viewInfoPtr->_Ptr->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "GetViewSizeAndPositionInternal",
    (bool)position);
  activity.__vftable = (NotesManagerTraceLogging::GetViewSizeAndPositionInternal_vtbl *)NotesManagerTraceLogging::GetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::StartActivity(&activity, ptr);
  v7 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_->GetHostedRect(viewInfoPtr->_Ptr->m_frameWrapper.ptr_, &hostedRect);
  v8 = v7;
  if ( v7 >= 0 )
  {
    LODWORD(frame.ptr_) = hostedRect.right - hostedRect.left;
    HIDWORD(frame.ptr_) = hostedRect.bottom - hostedRect.top;
    *size = frame.ptr_;
    frame.ptr_ = 0LL;
    v9 = viewInfoPtr->_Ptr->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    v10 = v9->GetFrame(v9, &frame.ptr_);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = frame.ptr_->GetChromeOffsets(frame.ptr_, &chromeOffsets);
      v8 = v10;
      if ( v10 >= 0 )
      {
        *((_DWORD *)size + 1) += chromeOffsets.top;
        v10 = frame.ptr_->GetFrameWindow(frame.ptr_, hwnd);
        v8 = v10;
        if ( v10 >= 0 )
        {
          if ( GetWindowRect(hwnd[0], &windowRect) )
          {
            v14 = *(_QWORD *)&windowRect.left;
            *position = *(tagPOINT *)&windowRect.left;
            NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
              &activity,
              viewInfoPtr->_Ptr->m_view.ptr_,
              (const tagSIZE *)size,
              position);
            v8 = 0;
          }
          else
          {
            v8 = -2147467259;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x14E1u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              -2147467259);
          }
          goto LABEL_13;
        }
        v11 = 5342;
      }
      else
      {
        v11 = 5337;
      }
    }
    else
    {
      v11 = 5334;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v10);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x14D1u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v7);
LABEL_14:
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::~GetViewSizeAndPositionInternal(&activity);
  return v8;
}
