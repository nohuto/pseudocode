/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FCB00
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802FBBAC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802FC4EC (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FCA68 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802FED88 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802FF3E8 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDC78 (--1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802E55E8 (-StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E9C48 (-Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOIN.c)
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
  int v10; // eax
  HRESULT v11; // r9d
  unsigned int v12; // edx
  int v13; // eax
  int v14; // eax
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h]
  HWND__ *hwnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT hostedRect; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT windowRect; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT chromeOffsets; // [rsp+60h] [rbp-A0h] BYREF
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal activity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  hwnd[1] = (HWND__ *)-2LL;
  ptr = viewInfoPtr->_Ptr->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
    v10 = v9->GetFrame(v9, &frame.ptr_);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v13 = frame.ptr_->GetChromeOffsets(frame.ptr_, &chromeOffsets);
      v8 = v13;
      if ( v13 >= 0 )
      {
        *((_DWORD *)size + 1) += chromeOffsets.top;
        v14 = frame.ptr_->GetFrameWindow(frame.ptr_, hwnd);
        v8 = v14;
        if ( v14 >= 0 )
        {
          if ( GetWindowRect(hwnd[0], &windowRect) )
          {
            v17 = *(_QWORD *)&windowRect.left;
            *position = *(tagPOINT *)&windowRect.left;
            NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
              &activity,
              viewInfoPtr->_Ptr->m_view.ptr_,
              (const tagSIZE *)size,
              position);
            v8 = 0;
            goto LABEL_13;
          }
          v8 = -2147467259;
          v11 = -2147467259;
          v12 = 5754;
        }
        else
        {
          v11 = v14;
          v12 = 5751;
        }
      }
      else
      {
        v11 = v13;
        v12 = 5746;
      }
    }
    else
    {
      v11 = v10;
      v12 = 5743;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v11);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x166Au, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v7);
LABEL_14:
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::~GetViewSizeAndPositionInternal(&activity);
  return v8;
}
