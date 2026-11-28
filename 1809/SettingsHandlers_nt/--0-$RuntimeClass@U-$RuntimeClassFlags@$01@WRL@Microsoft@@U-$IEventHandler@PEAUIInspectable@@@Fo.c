/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FDDF0
 * Callers:
 *     ??0CClipboardClearHistorySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180070F24 (--0CClipboardClearHistorySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800FFBA0 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A1DE0 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
