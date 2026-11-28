/*
 * XREFs of ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180088B30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800860DC (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::PublishServices(
        CLayoutManager *this,
        IServiceProvider *pServiceProvider,
        IProfferService *pProfferService)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *v3; // rdi
  __int64 result; // rax

  v3 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >;
  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 96), pServiceProvider);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(IProfferService *, SID *, unsigned __int64, Microsoft::WRL::ComPtr<IUnknown> *))pProfferService->ProfferService)(
             pProfferService,
             &SID_ImmersiveLayout,
             (unsigned __int64)&this[-1]._rcWorkArea & -(__int64)(v3 != 0LL),
             &this->_spunkDirectSite);
  return result;
}
