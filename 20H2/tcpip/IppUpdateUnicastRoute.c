/*
 * XREFs of IppUpdateUnicastRoute @ 0x1C003BC40
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0089DE4 (IppUpdateAutoConfiguredRoute.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156E10 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016422C (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4pAddressInterface @ 0x1C018F0F0 (Ipv4pAddressInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C018FC40 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C01901DC (Ipv4pUpdateDefaultGateway.c)
 *     Ipv6pAddressInterface @ 0x1C0198720 (Ipv6pAddressInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C0199140 (Ipv6pInitializeSubInterface.c)
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C003BD9C (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003BFD8 (IppValidateSetAllRouteParameters.c)
 */

__int64 __fastcall IppUpdateUnicastRoute(
        unsigned int a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  int v16; // edx
  _DWORD *v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rsi
  int v20; // ebx
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+68h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-11h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+3Fh] BYREF

  v10 = *a2;
  v11 = a2 + 49;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v22, 0, sizeof(v22));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2 + 49, &LockHandle);
  while ( *((_DWORD *)v11 + 2) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 192), &v22);
  v16 = 0;
  if ( *(int *)(v10 + 200) >= 0 )
  {
    v17 = (_DWORD *)(v10 + 256);
    do
    {
      while ( *v17 )
        ;
      ++v16;
      v17 += 16;
    }
    while ( v16 <= *(_DWORD *)(v10 + 200) );
  }
  v18 = a9;
  v24 = 0LL;
  v19 = *a2;
  v20 = IppValidateSetAllRouteParameters(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          0LL,
          &v24,
          v22.LockQueue.Next,
          v22.LockQueue.Lock,
          *(_QWORD *)&v22.OldIrql);
  if ( v20 >= 0 )
    IppCommitSetAllRouteParameters(a1, v19, v24, v18);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v20;
}
