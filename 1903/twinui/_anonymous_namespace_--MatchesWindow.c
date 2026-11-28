/*
 * XREFs of _anonymous_namespace_::MatchesWindow @ 0x1802E2050
 * Callers:
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x1802DD348 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Not.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x1802DD3C8 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_NotesMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::MatchesWindow(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        IApplicationFrameWrapper *pFrameWrapper,
        HWND__ *const hwnd,
        bool *pMatches)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+50h] [rbp+18h] BYREF
  HWND__ *frameHwnd; // [rsp+58h] [rbp+20h] BYREF

  *pMatches = 0;
  if ( anonymous_namespace_::WindowFromViewWrapper(pView) == hwnd )
  {
    *pMatches = 1;
    return 0LL;
  }
  frame.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
  v8 = pFrameWrapper->GetFrame(pFrameWrapper, (IApplicationFrame **)&frame);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = frame.ptr_->GetFrameWindow(frame.ptr_, &frameHwnd);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *pMatches = frameHwnd == hwnd;
      v9 = 0;
      goto LABEL_9;
    }
    v10 = 1185;
  }
  else
  {
    v10 = 1182;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
  return v9;
}
