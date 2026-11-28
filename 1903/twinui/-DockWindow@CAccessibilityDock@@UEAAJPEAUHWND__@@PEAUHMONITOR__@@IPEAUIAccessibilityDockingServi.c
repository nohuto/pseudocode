/*
 * XREFs of ?DockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@IPEAUIAccessibilityDockingServiceCallback@@@Z @ 0x180114E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011482C (--0-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801148C4 (--1-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180114CCC (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180115A20 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180115E20 (-Stop@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall CAccessibilityDock::DockWindow(
        CAccessibilityDock *this,
        HWND__ *hwnd,
        const _GUID *hMonitor,
        unsigned int cyRequested,
        IImmersiveWindowManager *pCallback)
{
  int parray; // eax
  HRESULT v9; // edi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification> *v10; // rbp
  __int64 v11; // rcx
  IImmersiveWindowManager *celem; // rax
  const _GUID *v13; // r8
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+30h] [rbp-178h] BYREF
  AccessibilityDockTelemetry::DockWindow activity; // [rsp+40h] [rbp-168h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_DockWindow_Start, hMonitor);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "DockWindow",
    (bool)hMonitor);
  activity.__vftable = (AccessibilityDockTelemetry::DockWindow_vtbl *)AccessibilityDockTelemetry::DockWindow::`vftable';
  AccessibilityDockTelemetry::DockWindow::StartActivity(&activity);
  if ( *(HWND__ **)&this->gap10 != hwnd )
  {
    v9 = -2147467259;
    goto LABEL_21;
  }
  parray = (int)this->_rgPublish._parray;
  v9 = 0;
  LODWORD(this->_rgPublish._parray) = cyRequested;
  if ( parray == cyRequested )
    goto LABEL_16;
  if ( LODWORD(this->_rgPublish._celemCapacity) )
  {
    v10 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, __int64, char *))(*(_QWORD *)this->_rgPublish._parrayT
                                                                                             + 56LL))(
           this->_rgPublish._parrayT,
           2LL,
           (char *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::IImmersiveLayoutClient::IImmersiveLayoutChanges::IUnknown::__vftable
         + 4);
    if ( v9 < 0 )
      goto LABEL_21;
    v10 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>;
    v9 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, __int64, unsigned __int64, unsigned __int64 *))(*(_QWORD *)this->_rgPublish._parrayT + 24LL))(
           this->_rgPublish._parrayT,
           2LL,
           (unsigned __int64)&this[-1]._rcPreviousOuterWorkArea.top & -(__int64)(this != (CAccessibilityDock *)104),
           &this->_rgPublish._celemCapacity);
    if ( v9 < 0 )
      goto LABEL_21;
  }
  if ( !LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::IImmersiveLayoutClient::IImmersiveLayoutChanges::IUnknown::__vftable) )
  {
    v11 = *(_QWORD *)&this->gap50;
    if ( v11 )
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64))(*(_QWORD *)v11 + 24LL))(
             v11,
             2LL,
             (unsigned __int64)&this[-1]._rcPreviousOuterWorkArea.top & -(__int64)(v10 != 0LL));
  }
  if ( v9 >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Invalidate, (const _GUID *)4);
LABEL_16:
    celem = (IImmersiveWindowManager *)this->_rgPublish._celem;
    if ( celem != pCallback )
    {
      if ( pCallback )
      {
        pCallback->AddRef(pCallback);
        celem = (IImmersiveWindowManager *)this->_rgPublish._celem;
      }
      v15.ptr_ = celem;
      this->_rgPublish._celem = (unsigned __int64)pCallback;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
LABEL_21:
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v9);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AccessibilityDocking_DockWindow_Stop, v13);
  activity.__vftable = (AccessibilityDockTelemetry::DockWindow_vtbl *)AccessibilityDockTelemetry::DockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return (unsigned int)v9;
}
