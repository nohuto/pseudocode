/*
 * XREFs of ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180393A88
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180390F54 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x18039F5A0 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18045C86C (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180392878 (--$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Detail.c)
 */

__int64 __fastcall GetDevicesCharmProjectionManagerInstance(struct IDevicesCharmProjectionManager **a1)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &v4);
  if ( DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager )
    (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager
                                                                    + 8LL))(DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
  else
    v2 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>();
  *a1 = DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
