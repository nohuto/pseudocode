/*
 * XREFs of ?SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004BC70
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054340 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerMonitorShellPositionerManager::SubscribeToServices(
        PerMonitorShellPositionerManager *this,
        CNonLockingImmersiveMonitor *serviceProvider)
{
  int v4; // ebx
  void **v5; // r9
  const _GUID *v6; // rdx
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  HRESULT v8; // eax
  unsigned int v9; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap50 + v4);
    v5 = (void **)(&this->gap50 + 8 * v4);
    v6 = &c_positionersSIDs + v4;
    QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
    v8 = (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService
       ? CNonLockingImmersiveMonitor::QueryService(serviceProvider, v6, &GUID_ee010e17_919a_4068_868b_675acf787303, v5)
       : QueryService(serviceProvider, v6, &GUID_ee010e17_919a_4068_868b_675acf787303, v5);
    v9 = v8;
    if ( v8 < 0 )
      break;
    if ( ++v4 >= 7 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2Au,
    "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
    v8);
  return v9;
}
