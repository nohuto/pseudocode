/*
 * XREFs of IppMulticastDiscoveryVersionTimeout @ 0x1C01672F4
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C000E130 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C000E420 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppSetMulticastDiscoveryVersion @ 0x1C01675F8 (IppSetMulticastDiscoveryVersion.c)
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v7; // r14
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  _DWORD *v13; // rdx
  __int64 v14; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 384;
  v4 = a2;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v9 = *(_DWORD *)(a1 + 4 * v4 + 756);
  if ( v9 && a3 - v9 >= 0 )
  {
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v7 + 4LL * ((int)v4 + 6) + 20896);
    *(_DWORD *)(a1 + 4 * v4 + 756) = 0;
    v10 = *(int *)(a1 + 752);
    v11 = *(_DWORD *)(a1 + 752);
    v12 = v10;
    if ( v10 < 3 )
    {
      v13 = (_DWORD *)(a1 + 756 + 4 * v10);
      do
      {
        if ( *v13 )
          break;
        ++v11;
        ++v12;
        ++v13;
      }
      while ( v12 < 3 );
    }
    v14 = *(unsigned int *)(v7 + 17604);
    if ( v11 <= (int)v14 )
      v14 = (unsigned int)v11;
    if ( (int)v14 > (int)v10 )
      IppSetMulticastDiscoveryVersion(a1, v14, v10, v8);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
