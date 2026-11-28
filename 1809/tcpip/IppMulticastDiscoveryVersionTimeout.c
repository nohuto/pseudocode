/*
 * XREFs of IppMulticastDiscoveryVersionTimeout @ 0x1C0190154
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C008AA20 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C008ACE0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppSetMulticastDiscoveryVersion @ 0x1C019096C (IppSetMulticastDiscoveryVersion.c)
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v7; // rbp
  int v8; // ecx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  _DWORD *v12; // rdx
  int v13; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 384;
  v4 = a2;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = *(_DWORD *)(a1 + 4 * v4 + 756);
  if ( v8 && a3 - v8 >= 0 )
  {
    ++*(_DWORD *)(v7 + 4 * v4 + 22912);
    *(_DWORD *)(a1 + 4 * v4 + 756) = 0;
    v9 = *(int *)(a1 + 752);
    ++IppTimerProtocolTimersProcessed;
    v10 = v9;
    v11 = v9;
    if ( v9 < 3 )
    {
      v12 = (_DWORD *)(a1 + 756 + 4 * v9);
      do
      {
        if ( *v12 )
          break;
        ++v10;
        ++v11;
        ++v12;
      }
      while ( v11 < 3 );
    }
    v13 = *(_DWORD *)(v7 + 19692);
    if ( v10 <= v13 )
      v13 = v10;
    if ( v13 > (int)v9 )
      IppSetMulticastDiscoveryVersion(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
