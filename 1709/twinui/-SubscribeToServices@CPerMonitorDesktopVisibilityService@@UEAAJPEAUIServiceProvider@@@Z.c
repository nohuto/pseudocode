/*
 * XREFs of ?SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180034EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z @ 0x18004C0E0 (-Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054340 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::SubscribeToServices(
        CPerMonitorDesktopVisibilityService *this,
        CNonLockingImmersiveMonitor *pServiceProvider)
{
  void **p_parrayT; // rsi
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int Service; // eax
  unsigned int v7; // ebx
  unsigned int *p_lock; // r8
  IFullScreenPositionerNotification *v9; // rdx
  FullScreenPositioner *v10; // rcx
  HRESULT (__fastcall *v11)(FullScreenPositioner *, IFullScreenPositionerNotification *, unsigned int *); // rax
  int v12; // eax
  unsigned int v14; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_parrayT = (void **)&this->_desktopVisibilityListeners._rgspCallbacks._parrayT;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_desktopVisibilityListeners._rgspCallbacks._parrayT);
  QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                pServiceProvider,
                &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                p_parrayT);
  else
    Service = QueryService(
                pServiceProvider,
                &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                p_parrayT);
  v7 = Service;
  if ( Service < 0 )
  {
    v14 = 47;
  }
  else
  {
    p_lock = (unsigned int *)&this->_desktopVisibilityListeners._lock;
    v9 = (IFullScreenPositionerNotification *)((unsigned __int64)&this->_rgPublish._celem & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._desktopVisibilityListeners._rgspCallbacks._celemCapacity >> 64));
    v10 = (FullScreenPositioner *)*p_parrayT;
    v11 = *(HRESULT (__fastcall **)(FullScreenPositioner *, IFullScreenPositionerNotification *, unsigned int *))(*(_QWORD *)*p_parrayT + 24LL);
    if ( v11 == FullScreenPositioner::Register )
      v12 = FullScreenPositioner::Register(v10, v9, p_lock);
    else
      v12 = v11(v10, v9, p_lock);
    v7 = v12;
    if ( v12 >= 0 )
      return 0LL;
    v14 = 48;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
    v7);
  return v7;
}
