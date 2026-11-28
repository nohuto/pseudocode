/*
 * XREFs of ?SubscribeToServices@CImmersiveShellNotifier@@EEAAJPEAUIServiceProvider@@@Z @ 0x180022310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x180030050 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::SubscribeToServices(
        CImmersiveShellNotifier *this,
        IServiceProvider *pShellServiceProvider)
{
  int v4; // ebx
  unsigned int *v5; // r8
  IImmersiveMonitorNotification *v6; // rdx
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v8; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotifyService; // [rsp+58h] [rbp+10h] BYREF

  spMonitorManagerNotifyService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  v4 = pShellServiceProvider->QueryService(
         pShellServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&spMonitorManagerNotifyService);
  if ( v4 >= 0 )
  {
    v5 = (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::IImmersiveMonitorNotification::IUnknown::__vftable
       + 1;
    v6 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->_rgPublish._parrayT & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._spDesktopVisibilityService >> 64));
    Register = spMonitorManagerNotifyService.ptr_->Register;
    if ( (char *)Register == (char *)CImmersiveMonitorManager::Register )
      v8 = CImmersiveMonitorManager::Register((CImmersiveMonitorManager *)spMonitorManagerNotifyService.ptr_, v6, v5);
    else
      v8 = Register(spMonitorManagerNotifyService.ptr_, v6, v5);
    v4 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification>);
      v4 = pShellServiceProvider->QueryService(
             pShellServiceProvider,
             (const _GUID *)&SID_GlobalDesktopVisibilityService,
             &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
             (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification>);
      if ( v4 >= 0 )
      {
        v4 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification>_vtbl *, __int64, unsigned __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification> *))this->QueryInterface
              + 4))(
               this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification>::IDesktopVisibilityChangesNotification::IUnknown::__vftable,
               1LL,
               (unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CImmersiveShellNotifier *)24),
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap68);
          v4 = pShellServiceProvider->QueryService(
                 pShellServiceProvider,
                 (const _GUID *)&SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (void **)&this->gap68);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  return (unsigned int)v4;
}
