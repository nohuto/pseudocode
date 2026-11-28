/*
 * XREFs of ??1CDevicesFlow@@UEAA@XZ @ 0x1803905A0
 * Callers:
 *     ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x180390B20 (--_GCDevicesFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180306F04 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CDevicesFlow::~CDevicesFlow(CDevicesFlow *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession> *p_spProjectCharmSession; // r14
  IProjectCharmSession *ptr; // rcx
  IPrintTaskPriv *v4; // rcx
  void *handle; // rcx
  CO_MTA_USAGE_COOKIE__ *hPlaytoMtaUsageCookie; // rcx
  PrintFlow *obj; // rax
  void *v8; // rcx
  Microsoft::WRL::AgileRef *p_m_agileRef; // rdi
  int v10; // eax
  IPrintTaskPriv *v11; // rcx
  CO_MTA_USAGE_COOKIE__ *hPrintMtaUsageCookie; // rcx
  CLockScreenInterop *v13; // rdi
  CLockScreenInterop *v14; // rdi
  ProjectFlow *v15; // rcx
  Microsoft::WRL::ComPtr<IPrintTaskPriv> spPrintTask; // [rsp+30h] [rbp+8h] BYREF

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::IActionSpaceFlow::IUnknown::__vftable = (CDevicesFlow_vtbl *)CDevicesFlow::`vftable';
  p_spProjectCharmSession = &this->_spProjectCharmSession;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::IApplicationInvocableFlow::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>_vtbl *)CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::IDevicesFlow::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>_vtbl *)CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlowProvider,CFlowBase>::IDevicesFlowProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlowProvider,CFlowBase>_vtbl *)CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> >::Microsoft::WRL::Details::Selector<CFlowBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> > >::CFlowBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShareAndDevicesFlow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShareAndDevicesFlow>::IShareAndDevicesFlow::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> >_vtbl *)CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  ptr = this->_spProjectCharmSession.ptr_;
  if ( ptr )
    ptr->Shutdown(ptr);
  v4 = this->_spPrintTask.ptr_;
  if ( v4 )
    v4->DetachConfigUI(v4);
  if ( this->_spPlaytoContract._obj )
  {
    handle = this->_ahPlaytoThreadHandle.handle_;
    if ( handle )
      WaitForSingleObject(handle, 0xFFFFFFFF);
    hPlaytoMtaUsageCookie = this->_hPlaytoMtaUsageCookie;
    if ( hPlaytoMtaUsageCookie )
      CoDecrementMTAUsage(hPlaytoMtaUsageCookie);
  }
  obj = this->_spPrintContract._obj;
  if ( obj )
  {
    v8 = this->_ahPrintThreadHandle.handle_;
    if ( v8 )
    {
      WaitForSingleObject(v8, 0xFFFFFFFF);
      obj = this->_spPrintContract._obj;
    }
    p_m_agileRef = &obj->spAgilePrintTask.m_agileRef;
    if ( obj->spAgilePrintTask.m_agileRef.ptr_ )
    {
      spPrintTask.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintTask);
      if ( p_m_agileRef->ptr_ )
      {
        v10 = Microsoft::WRL::AgileRef::InternalResolve(
                p_m_agileRef,
                &GUID_27048c11_da95_4883_be94_382d87315c9e,
                (void **)&spPrintTask.ptr_);
        v11 = spPrintTask.ptr_;
      }
      else
      {
        v11 = 0LL;
        v10 = -2147024809;
        spPrintTask.ptr_ = 0LL;
      }
      if ( v10 >= 0 )
        v11->DetachConfigUI(v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintTask);
    }
    hPrintMtaUsageCookie = this->_hPrintMtaUsageCookie;
    if ( hPrintMtaUsageCookie )
      CoDecrementMTAUsage(hPrintMtaUsageCookie);
  }
  if ( this->_fInitialized )
    CDUIResourceManager::UninitThread(&g_SharingAndDevicesDUILifetimeManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDevicesCharmSqmWriter);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonitor);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszApplicationId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMainFlowWindow);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&this->_ahPickersDismissed);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPrintSource);
  v13 = (CLockScreenInterop *)this->_spPrintContract._obj;
  this->_spPrintContract._obj = 0LL;
  if ( v13 )
  {
    CLockScreenInterop::~CLockScreenInterop(v13 + 5);
    CLockScreenInterop::~CLockScreenInterop(v13 + 4);
    operator delete(v13);
  }
  Microsoft::WRL::Wrappers::Event::~Event(&this->_ahPrintThreadHandle);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPlayToSource);
  v14 = (CLockScreenInterop *)this->_spPlaytoContract._obj;
  this->_spPlaytoContract._obj = 0LL;
  if ( v14 )
  {
    CLockScreenInterop::~CLockScreenInterop(v14 + 4);
    operator delete(v14);
  }
  Microsoft::WRL::Wrappers::Event::~Event(&this->_ahPlaytoThreadHandle);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spProjectSource);
  v15 = this->_spProjectContract._obj;
  this->_spProjectContract._obj = 0LL;
  operator delete(v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spProjectCharmSession);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDeviceId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPrintTask);
  this->refcount_ = -1073741823;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlowProvider,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> >::Microsoft::WRL::Details::Selector<CFlowBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> > >::CFlowBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShareAndDevicesFlow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShareAndDevicesFlow>::IShareAndDevicesFlow::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase> >_vtbl *)CFlowBase::`vftable';
  DllRelease();
}
