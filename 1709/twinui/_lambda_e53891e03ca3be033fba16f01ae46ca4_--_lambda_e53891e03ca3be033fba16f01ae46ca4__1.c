/*
 * XREFs of _lambda_e53891e03ca3be033fba16f01ae46ca4_::_lambda_e53891e03ca3be033fba16f01ae46ca4__1 @ 0x1802D47A8
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802DAFC0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802DB3C0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 */

void __fastcall lambda_e53891e03ca3be033fba16f01ae46ca4_::_lambda_e53891e03ca3be033fba16f01ae46ca4__1(
        ModalWindowExperienceManager *const _This,
        ModalWindowExperienceManager_vtbl *<appUserModelID>,
        const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *<contractID>,
        const Microsoft::WRL::ComPtr<IInspectable> *<activatedEventArgs>,
        const Microsoft::WRL::ComPtr<IInspectable> *<_this>,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl **a6)
{
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v7; // rcx
  std::_Ref_count_base *Rep; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *Ptr; // rdx
  std::_Ref_count_base *v11; // r8
  IInspectable *v12; // rdx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v13; // rdx
  signed __int64 Release; // rax
  signed __int64 v15; // rtt

  _This->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::IInspectable::IUnknown::__vftable = <appUserModelID>;
  *(_QWORD *)&_This->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8 = 0LL;
  v7 = (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&_This->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>;
  v7->_Ptr = 0LL;
  Rep = <contractID>->m_ptr._Rep;
  Ptr = <contractID>->m_ptr._Ptr;
  if ( Rep )
    _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(v7, (SplashScreen::CBasicSplashScreenLayout *)Ptr, Rep);
  _This->_lock.Value = 0LL;
  *(_QWORD *)&_This->_dwGITCookie = 0LL;
  v11 = (std::_Ref_count_base *)<activatedEventArgs>[1].ptr_;
  v12 = <activatedEventArgs>->ptr_;
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)&v11->_Uses);
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(
    (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&_This->_lock,
    (SplashScreen::CBasicSplashScreenLayout *)v12,
    v11);
  _This->_spunkDirectSite.ptr_ = <_this>->ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((Microsoft::WRL::ComPtr<IInspectable> *)&_This->_spunkDirectSite);
  v13 = *a6;
  _This->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable = *a6;
  if ( v13 )
  {
    Release = (signed __int64)v13[2].Release;
    while ( Release >= 0 )
    {
      v15 = Release;
      Release = _InterlockedCompareExchange64((volatile signed __int64 *)&v13[2].Release, Release + 1, Release);
      if ( v15 == Release )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * Release + 16));
  }
}
