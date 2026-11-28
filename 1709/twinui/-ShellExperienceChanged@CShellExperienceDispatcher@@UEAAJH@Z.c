/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180047E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004715C (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800472E0 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(CShellExperienceDispatcher *this, int viewId)
{
  CShellExperienceDispatcher *v2; // rsi
  HRESULT v3; // eax
  unsigned int v4; // edi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+40h] [rbp+8h] BYREF

  viewWrapper.ptr_ = 0LL;
  v2 = (CShellExperienceDispatcher *)((char *)this - 184);
  v3 = CShellExperienceDispatcher::_GetViewWrapper(
         (CShellExperienceDispatcher *)((char *)this - 184),
         viewId,
         &viewWrapper.ptr_);
  v4 = v3;
  ptr = viewWrapper.ptr_;
  if ( v3 < 0 )
  {
    v7 = 816;
  }
  else
  {
    if ( !viewWrapper.ptr_
      || (v3 = CShellExperienceDispatcher::_InitializePropertySet(v2, viewWrapper.ptr_), v4 = v3, v3 >= 0) )
    {
      v4 = 0;
      goto LABEL_5;
    }
    v7 = 823;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v3);
LABEL_5:
  if ( ptr )
    ptr->Release(ptr);
  return v4;
}
