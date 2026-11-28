/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180006520
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000663C (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180006680 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800066B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x1800066D8 (-_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  IWpnPlatform *ptr; // rbx
  HRESULT v9; // eax
  HRESULT v10; // ebx
  int v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // eax
  unsigned int v15; // edx
  int v16; // ecx
  HRESULT v17; // eax
  HRESULT v18; // r9d
  Microsoft::WRL::ComPtr<IServiceProvider> notificationService; // [rsp+30h] [rbp-10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IWpnPlatform> wpnPlatform; // [rsp+70h] [rbp+30h] BYREF

  wpnPlatform.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
  wil::srwlock::lock_shared(
    (wil::srwlock *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
    &result);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
  wpnPlatform.ptr_ = (IWpnPlatform *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopNotificationActivator,CImmersiveShellComponentWithGITSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite> > >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
  ptr = wpnPlatform.ptr_;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&result);
  if ( ptr
    || (v9 = CNotificationManager::_InitializeNotificationPlatform(
               (CNotificationManager *)((char *)this - 80),
               &wpnPlatform.ptr_),
        v10 = v9,
        v9 >= 0) )
  {
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x45u,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v9);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDCu,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v10);
    goto LABEL_11;
  }
  notificationService.ptr_ = 0LL;
  v11 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
          &wpnPlatform,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&notificationService);
  v10 = v11;
  if ( v11 < 0 )
  {
    v15 = 223;
LABEL_26:
    v18 = v11;
    goto LABEL_27;
  }
  v12 = notificationService.ptr_->QueryService(notificationService.ptr_, guidService, riid, ppvObj);
  v10 = v12;
  if ( v12 == -2147417848 || (v13 = v12 + 2147023179, v13 <= 9) && (v16 = 545, _bittest(&v16, v13)) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
    wpnPlatform.ptr_ = 0LL;
    wil::srwlock::lock_exclusive(
      (wil::srwlock *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
    v17 = CNotificationManager::_InitializeNotificationPlatform(
            (CNotificationManager *)((char *)this - 80),
            &wpnPlatform.ptr_);
    v10 = v17;
    if ( v17 >= 0 )
      v10 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x54u,
        "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        v17);
    if ( v10 < 0 )
    {
      v18 = v10;
      v15 = 229;
      goto LABEL_27;
    }
    v11 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
            &wpnPlatform,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&notificationService);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 230;
      goto LABEL_26;
    }
    v11 = notificationService.ptr_->QueryService(notificationService.ptr_, guidService, riid, ppvObj);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 231;
      goto LABEL_26;
    }
  }
  else if ( v10 < 0 )
  {
    v18 = v10;
    v15 = 235;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v18);
    goto LABEL_10;
  }
  v10 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&notificationService);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
  return (unsigned int)v10;
}
