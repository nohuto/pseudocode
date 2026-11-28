/*
 * XREFs of IppUpdateUnicastRoute @ 0x1C00BAF6C
 * Callers:
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B0594 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv6pAddressInterface @ 0x1C00BAA40 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00BBA50 (Ipv4pAddressInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C00CE730 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00CE8B0 (Ipv4pUpdateDefaultGateway.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00D0C80 (Ipv6pInitializeSubInterface.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B27C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C018BD6C (IppUpdateAutoConfiguredRoute.c)
 * Callees:
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00BB4FC (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00BB67C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        int a1,
        __int64 *a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  _QWORD *v11; // rbx
  int v12; // edi
  unsigned int updated; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+78h] [rbp-30h] BYREF

  v10 = *a2;
  v11 = a2 + 48;
  v12 = (int)a2;
  memset(&v19, 0, sizeof(v19));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2 + 48, &v19);
  while ( *((_DWORD *)v11 + 2) )
    ;
  RtlAcquireScalableWriteLockAtDpcLevel(v10 + 192, &LockHandle);
  updated = IppUpdateUnicastRouteUnderLock(a1, v12, a3, a4, a5, a6, a7, a8, a9, a10, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  return updated;
}
