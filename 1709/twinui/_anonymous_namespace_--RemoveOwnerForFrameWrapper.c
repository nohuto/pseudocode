/*
 * XREFs of _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x18031C00C
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x180319BC0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18032F734 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::RemoveOwnerForFrameWrapper(
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+40h] [rbp+8h] BYREF
  HWND__ *hwnd; // [rsp+48h] [rbp+10h] BYREF

  frame.ptr_ = 0LL;
  ptr = frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  v2 = ptr->GetFrame(ptr, &frame.ptr_);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = frame.ptr_->GetFrameWindow(frame.ptr_, &hwnd);
    v3 = v2;
    if ( v2 >= 0 )
    {
      SetWindowLongPtrW(hwnd, -8, 0LL);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1162;
  }
  else
  {
    v4 = 1159;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  return v3;
}
