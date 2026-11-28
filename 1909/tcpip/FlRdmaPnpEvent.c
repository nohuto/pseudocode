/*
 * XREFs of FlRdmaPnpEvent @ 0x1C00D35D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpReinitializePacketProviderInterface @ 0x1C00D1968 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C01B1AB8 (FlpUninitializePacketProviderInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01B71A0 (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C01B7430 (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaPnpEvent(__int64 Context, __int64 a2)
{
  int v5; // ecx
  int v6; // edx
  bool v7; // bp
  int v8; // edx
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // r8
  char inited; // bl
  __int64 v16; // r8
  char v17; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !Context )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
      byte_1C0203658 = 1;
    return 0LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 40), &LockHandle);
  while ( *(_DWORD *)(Context + 48) )
    ;
  v5 = *(_DWORD *)(Context + 148);
  v6 = *(_DWORD *)(a2 + 8);
  v7 = (v5 & 0x86) == 0x80;
  if ( v6 )
  {
    v8 = v6 - 9;
    if ( v8 )
    {
      v9 = v8 - 4;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return 0LL;
        }
        v10 = 7;
        v11 = v5 & 0xFFFFFF7F;
        goto LABEL_17;
      }
      v12 = 6LL;
      v13 = v5 | 0x80;
    }
    else
    {
      v12 = 3LL;
      v13 = v5 & 0xFFFFFFFD;
    }
  }
  else
  {
    if ( **(_DWORD **)(a2 + 16) != 1 )
    {
      v10 = 4;
      v11 = v5 | 4;
LABEL_17:
      *(_DWORD *)(Context + 148) = v11;
      FlRdmapLogInterfaceEvent(Context, v10, 0LL);
      LOBYTE(v14) = v7;
      inited = FlRdmapNsiInitNotification(Context, 0LL, v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( inited )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(Context + 96),
          FlRdmapNSINotificationWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)Context);
      FlpUninitializePacketProviderInterface(Context);
      FlRdmapLogInterfaceEvent(Context, 8LL, 0LL);
      return 0LL;
    }
    v12 = 5LL;
    v13 = v5 & 0xFFFFFFFB;
  }
  *(_DWORD *)(Context + 148) = v13;
  FlRdmapLogInterfaceEvent(Context, v12, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpReinitializePacketProviderInterface(Context);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 40), &LockHandle);
  while ( *(_DWORD *)(Context + 48) )
    ;
  LOBYTE(v16) = v7;
  v17 = FlRdmapNsiInitNotification(Context, 0LL, v16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v17 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(Context + 96),
      FlRdmapNSINotificationWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)Context);
  return 0LL;
}
