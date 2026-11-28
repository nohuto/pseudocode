/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::SuspendingEventArgs_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64___::_)(IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_ @ 0x1800FDD84
 * Callers:
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800FFBA0 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::SuspendingEventArgs_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64___::___IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_(
        __int64 a1,
        __int128 *a2)
{
  __int128 v4; // xmm0
  __int64 result; // rax

  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v4 = *a2;
  *(_QWORD *)a1 = &off_1802AA480;
  result = a1;
  *(_OWORD *)(a1 + 16) = v4;
  return result;
}
