/*
 * XREFs of ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180058EA0
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18003257C (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18005CE20 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180059364 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18005D3D0 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLayoutManager::PublishServices(
        CLayoutManager *this,
        IServiceProvider *pServiceProvider,
        AgileProfferServiceImpl *pProfferService)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *v3; // rdi
  HRESULT result; // eax
  unsigned int *p_dwGITCookie; // r9
  IServiceProvider *v8; // r8
  HRESULT (__fastcall *ProfferService)(IProfferService *, const _GUID *const, IServiceProvider *, unsigned int *); // rax

  v3 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >;
  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 104), pServiceProvider);
  if ( result >= 0 )
  {
    p_dwGITCookie = &this->_dwGITCookie;
    v8 = (IServiceProvider *)((unsigned __int64)&this[-1]._rcWorkArea & -(__int64)(v3 != 0LL));
    ProfferService = pProfferService->ProfferService;
    if ( (char *)ProfferService == (char *)AgileProfferServiceImpl::ProfferService )
      return AgileProfferServiceImpl::ProfferService(
               pProfferService,
               (const _GUID *)&SID_ImmersiveLayout,
               v8,
               p_dwGITCookie);
    else
      return ProfferService(pProfferService, (const _GUID *const)&SID_ImmersiveLayout, v8, p_dwGITCookie);
  }
  return result;
}
