/*
 * XREFs of ?SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800307D0 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004CCD0 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::SubscribeToServices(
        CompactOverlayPositioner *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,ICompactOverlayPositionerTest> *v4; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>_vtbl *v5; // rcx
  HRESULT v6; // ebx
  ICompactOverlayManager *ptr; // rcx
  HRESULT v8; // eax
  IImmersiveMonitorManager *v9; // rbx
  __int64 (__fastcall *QueryService)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, void **); // rax
  IImmersiveMonitor *v11; // rdx
  HRESULT v12; // eax
  unsigned int v14; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+68h] [rbp+28h] BYREF

  v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>;
  v5 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::IShellPositionerViewHandoff::IUnknown::__vftable;
  if ( v5 )
  {
    v4->IShellPositionerViewHandoff::IUnknown::__vftable = 0LL;
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>_vtbl *))v5->QueryInterface
     + 2))(v5);
  }
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_671c8261_e832_430a_9fea_232b26d182cd,
         &GUID_671c8261_e832_430a_9fea_232b26d182cd,
         (void **)v4);
  if ( v6 < 0 )
  {
    v14 = 150;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v6);
    return (unsigned int)v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>);
  if ( v6 < 0 )
  {
    v14 = 151;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap70);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->gap70);
  if ( v6 < 0 )
  {
    v14 = 152;
    goto LABEL_20;
  }
  ptr = this->m_compactOverlayManager.ptr_;
  if ( ptr )
  {
    this->m_compactOverlayManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         (void **)&this->m_compactOverlayManager);
  if ( v6 < 0 )
  {
    v14 = 153;
    goto LABEL_20;
  }
  monitorManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  v8 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)&monitorManager);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Eu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v8);
    goto LABEL_16;
  }
  monitor.ptr_ = 0LL;
  v9 = monitorManager.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  QueryService = (__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, void **))v9->QueryService;
  if ( QueryService == CImmersiveMonitorManager::QueryService )
    CImmersiveMonitorManager::QueryService(
      (CImmersiveMonitorManager *)v9,
      0LL,
      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
      (void **)&monitor.ptr_);
  else
    QueryService(
      (CImmersiveMonitorManager *)v9,
      0LL,
      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
      (void **)&monitor.ptr_);
  v11 = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    LOBYTE(this->m_compactOverlayWindows._Mysize) = 0;
    v12 = CompactOverlayPositioner::StorePrimaryMonitorMetrics(
            (CompactOverlayPositioner *)((char *)this - 24),
            (CImmersiveMonitor *)v11);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA6u,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v12);
      goto LABEL_15;
    }
  }
  else
  {
    LOBYTE(this->m_compactOverlayWindows._Mysize) = 1;
    *(unsigned __int64 *)((char *)&this->m_compactOverlayWindows._Mysize + 4) = 0LL;
    HIDWORD(this->m_sizeHints._Myhead) = 0;
  }
  v6 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return (unsigned int)v6;
}
