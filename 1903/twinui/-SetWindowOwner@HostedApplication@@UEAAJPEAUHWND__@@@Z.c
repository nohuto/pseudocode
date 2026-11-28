/*
 * XREFs of ?SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x1801381D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplication::SetWindowOwner(HostedApplication *this, HWND__ *hwndOwner)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  INtUserViewWrapper *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> view; // [rsp+40h] [rbp+8h] BYREF

  view.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         &this->m_view,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&view);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1445;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3);
    goto LABEL_7;
  }
  v3 = view.ptr_->SetWindowOwner(view.ptr_, hwndOwner);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1446;
    goto LABEL_5;
  }
  v4 = 0;
LABEL_7:
  ptr = view.ptr_;
  if ( view.ptr_ )
  {
    view.ptr_ = 0LL;
    ((void (__fastcall *)(INtUserViewWrapper *, INtUserViewWrapper_vtbl *))ptr->Release)(ptr, ptr->__vftable);
  }
  return v4;
}
