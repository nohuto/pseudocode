/*
 * XREFs of _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802E4558
 * Callers:
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802E4B00 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FDF54 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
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
          0x4C3u,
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
      v8 = 1236;
    }
    else
    {
      v8 = 1213;
    }
  }
  else
  {
    v8 = 1210;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v6);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
  return v7;
}
