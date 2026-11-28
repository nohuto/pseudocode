/*
 * XREFs of ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18024D7F4
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180250640 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x1802510D4 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CNonLockingImmersiveMonitor *__fastcall CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
        CNonLockingImmersiveMonitor *this,
        struct IImmersiveMonitorInternal *a2)
{
  __int64 *v3; // rcx

  *(_QWORD *)this = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v3 = (__int64 *)((char *)this + 16);
  *v3 = (__int64)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
  return this;
}
