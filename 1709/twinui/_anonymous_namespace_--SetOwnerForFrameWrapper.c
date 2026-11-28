/*
 * XREFs of _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x18031C9AC
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18031CE90 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18033384C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::SetOwnerForFrameWrapper(
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper,
        HWND ownerHwnd,
        bool a3)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  const char *v9; // r9
  void *retaddr; // [rsp+58h] [rbp+0h]
  HWND__ *hwnd; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+78h] [rbp+20h] BYREF

  frame.ptr_ = 0LL;
  ptr = frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  v6 = ptr->GetFrame(ptr, &frame.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = frame.ptr_->GetFrameWindow(frame.ptr_, &hwnd);
    v7 = v6;
    if ( v6 >= 0 )
    {
      ShowWindow(hwnd, 0);
      SetLastError(0);
      if ( !SetWindowLongPtrW(hwnd, -8, (LONG_PTR)ownerHwnd) && GetLastError() )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x45Du,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v9);
      if ( (HWND)GetWindowLongPtrW(hwnd, -8) == ownerHwnd )
        SetWindowPos(hwnd, ownerHwnd, 0, 0, 0, 0, 0x4013u);
      v6 = frameWrapper->ptr_->SetShellCloak(frameWrapper->ptr_, SFC_CLOAK);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        goto LABEL_17;
      }
      v8 = 1134;
    }
    else
    {
      v8 = 1111;
    }
  }
  else
  {
    v8 = 1108;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v6);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  return v7;
}
