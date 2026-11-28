/*
 * XREFs of Ipv6pResetAutoConfiguredDnsSettings @ 0x1C00A20D8
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00A2080 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00E4C64 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A64A8 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A6754 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A68C8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01A72A0 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pResetAutoConfiguredDnsSettings(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  char v3; // r13
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 *v8; // r12
  __int64 *i; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 *v13; // rsi
  __int64 *j; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 *k; // rbx
  __int64 *m; // rbx
  int v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h]
  __int64 v22; // [rsp+50h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 992);
  v3 = 0;
  if ( v2 )
  {
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(*(_QWORD *)(a1 + 992), &LockHandle);
    v8 = (__int64 *)(v2 + 328);
    for ( i = *(__int64 **)(v2 + 328); i != v8; i = (__int64 *)*i )
    {
      v10 = *((_DWORD *)i + 4);
      if ( v10 == -1 )
      {
        v12 = -1;
      }
      else
      {
        v11 = v6 - *((_DWORD *)i + 5);
        if ( v11 < v10 )
          v12 = v10 - v11;
        else
          v12 = 0;
      }
      *((_DWORD *)i + 4) = v12;
      if ( v12 > a2 )
      {
        *((_DWORD *)i + 4) = a2;
        v12 = a2;
      }
      *((_DWORD *)i + 5) = v6;
      Ipv6pTraceRaDnsEvent(4LL, a1, i + 6, i + 9, 0LL, v12, v6, v6);
      if ( *((_DWORD *)i + 4) )
        Ipv6pRestartRouterDnsTimer(v2, i, (unsigned int)v6);
    }
    v13 = (__int64 *)(v2 + 344);
    for ( j = *(__int64 **)(v2 + 344); j != v13; j = (__int64 *)*j )
    {
      v15 = *((_DWORD *)j + 4);
      if ( v15 == -1 )
      {
        v17 = -1;
      }
      else
      {
        v16 = v6 - *((_DWORD *)j + 5);
        if ( v16 < v15 )
          v17 = v15 - v16;
        else
          v17 = 0;
      }
      *((_DWORD *)j + 4) = v17;
      if ( v17 > a2 )
      {
        *((_DWORD *)j + 4) = a2;
        v17 = a2;
      }
      *((_DWORD *)j + 5) = v6;
      Ipv6pTraceRaDnsEvent(4LL, a1, j + 6, 0LL, j + 9, v17, v6, v6);
      if ( *((_DWORD *)j + 4) )
        Ipv6pRestartRouterDnsTimer(v2, j, (unsigned int)v6);
    }
    for ( k = (__int64 *)*v8; k != v8; k = (__int64 *)*k )
    {
      if ( !*((_DWORD *)k + 4) )
      {
        Ipv6pTraceRaDnsEvent(3LL, a1, k + 6, k + 9, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v2, k);
        k = (__int64 *)(v2 + 328);
        v3 = 1;
      }
    }
    for ( m = (__int64 *)*v13; m != v13; m = (__int64 *)*m )
    {
      if ( !*((_DWORD *)m + 4) )
      {
        Ipv6pTraceRaDnsEvent(3LL, a1, m + 6, 0LL, m + 9, 0, 0, 0);
        Ipv6pRemoveDNSSLEntryUnderLock(v2, m);
        m = (__int64 *)(v2 + 344);
        v3 = 1;
      }
    }
    if ( v3 )
    {
      v22 = 0LL;
      v20 = 1;
      v21 = 0LL;
      Ipv6pNotifyRouterInformationChange(a1, v7, &v20);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
