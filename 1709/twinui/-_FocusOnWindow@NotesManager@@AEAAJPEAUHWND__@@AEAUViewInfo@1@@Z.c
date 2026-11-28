/*
 * XREFs of ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x180331418
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18031AAE0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_FocusOnWindow(NotesManager *this, HWND__ *hwnd, NotesManager::ViewInfo *fallbackView)
{
  HWND__ *v4; // rbx
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  const char *v11; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+48h] [rbp+10h] BYREF
  HWND__ *v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = hwnd;
  if ( !hwnd && IsWindow(0LL) || v4 == this->m_hMainWnd )
  {
    frame.ptr_ = 0LL;
    ptr = fallbackView->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    v7 = ptr->GetFrame(ptr, &frame.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 5908;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
      return v8;
    }
    v7 = frame.ptr_->GetFrameWindow(frame.ptr_, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 5911;
      goto LABEL_8;
    }
    v4 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  }
  if ( SetForegroundWindow(v4) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x171Au,
             "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v11);
}
