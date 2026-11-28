/*
 * XREFs of ?OnViewDestroyed@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E79B8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z @ 0x18025A604 (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewDestroyed(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // edx
  __int64 v8; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInputHostLayoutChanges>_vtbl *v9; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+40h] [rbp+8h] BYREF

  CBaseTrayFlyoutExperienceManager::NotifyTrayFlyoutIsVisible(
    (CBaseTrayFlyoutExperienceManager *)((char *)this - 48),
    0);
  if ( sender->_viewWrapper.ptr_ && *(_QWORD *)&this->_flyoutPosition.left )
  {
    clientWindowState.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&sender->_viewWrapper,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 249;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
      return v5;
    }
    v4 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, _QWORD))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
           clientWindowState.ptr_,
           *(_QWORD *)&this->_flyoutPosition.left);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 250;
      goto LABEL_7;
    }
    *(_QWORD *)&this->_flyoutPosition.left = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
  }
  v8 = *(_QWORD *)&this->_hideAnimation._isAnimating;
  if ( v8 )
    (*(void (__fastcall **)(__int64, CSingleViewShellExperience *))(*(_QWORD *)v8 + 8LL))(v8, sender);
  v9 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ILightDismissNotification,IInputHostLayoutChanges>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,IInputHostLayoutChanges>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInputHostLayoutChanges>::IWeakReferenceSource::IUnknown::__vftable;
  if ( v9 )
  {
    if ( this->_clipRect.bottom )
    {
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInputHostLayoutChanges>_vtbl *))v9->QueryInterface
       + 4))(v9);
      this->_clipRect.bottom = 0;
    }
  }
  return 0LL;
}
