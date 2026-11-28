/*
 * XREFs of ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18003ED40
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18003EC0C (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D43B4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *this,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *other)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != other )
  {
    ptr = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)other->ptr_;
    other->ptr_ = 0LL;
    v3 = ptr;
  }
  v5 = this->ptr_;
  this->ptr_ = v3;
  v7.ptr_ = (ICallingProcessInfo *)v5;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return this;
}
