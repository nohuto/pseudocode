/*
 * XREFs of ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x18005FB24
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18005FBE0 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellExperienceAppidRegistration::Initialize(
        ShellExperienceAppidRegistration *this,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *handler,
        HSTRING__ *aumid,
        HSTRING__ *coreExperience,
        Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags flags,
        Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *viewEventDispatcher)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  bool v11; // zf
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // esi
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx
  unsigned int v17; // edx
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> spViewEventDispatcher; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension> viewEventDispatcherDesktopExtension; // [rsp+80h] [rbp+30h] BYREF
  HSTRING__ *str; // [rsp+90h] [rbp+40h] BYREF

  str = aumid;
  v20 = -2LL;
  v9 = Microsoft::WRL::Wrappers::HString::Set(&this->_aumid, &str);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x53u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v9);
    return v10;
  }
  v11 = (flags & 1) == 0;
  this->_verFlags = flags & 1;
  v12 = viewEventDispatcher;
  if ( !v11 )
  {
    spViewEventDispatcher.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *)viewEventDispatcher;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spViewEventDispatcher);
    viewEventDispatcherDesktopExtension.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewEventDispatcherDesktopExtension);
    v18 = v12->QueryInterface(
            v12,
            &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
            (void **)&viewEventDispatcherDesktopExtension.ptr_);
    v14 = v18;
    if ( v18 >= 0 )
    {
      v18 = viewEventDispatcherDesktopExtension.ptr_->RegisterForViewEventsWithOptions(
              viewEventDispatcherDesktopExtension.ptr_,
              handler,
              this->_aumid.hstr_,
              coreExperience,
              this->_verFlags,
              &this->_viewEventDispatcherToken);
      v14 = v18;
      if ( v18 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewEventDispatcherDesktopExtension);
        v12->Release(v12);
        goto LABEL_4;
      }
      v17 = 94;
    }
    else
    {
      v17 = 93;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewEventDispatcherDesktopExtension);
    v12->Release(v12);
    return v14;
  }
  v13 = ((__int64 (__fastcall *)(Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *, HSTRING__ *, HSTRING__ *, EventRegistrationToken *))viewEventDispatcher->RegisterForViewEventsWithOptions)(
          viewEventDispatcher,
          handler,
          this->_aumid.hstr_,
          coreExperience,
          &this->_viewEventDispatcherToken);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x57u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v13);
    return v14;
  }
LABEL_4:
  if ( (Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *)this->_viewEventDispatcher.ptr_ != v12 )
  {
    viewEventDispatcherDesktopExtension.ptr_ = v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&viewEventDispatcherDesktopExtension);
    ptr = this->_viewEventDispatcher.ptr_;
    this->_viewEventDispatcher.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *)v12;
    if ( ptr )
      ptr->Release(ptr);
  }
  return 0LL;
}
