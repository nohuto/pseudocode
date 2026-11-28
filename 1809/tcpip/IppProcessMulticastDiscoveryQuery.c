/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C0190240
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C01A45A0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AABD4 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0060BC0 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0190408 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C019096C (IppSetMulticastDiscoveryVersion.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 v9; // rdi
  int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // edx
  void **v14; // rax
  int v15; // edx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v17; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  ULONG v19[8]; // [rsp+48h] [rbp-50h] BYREF

  v9 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19688LL) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v17 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup(MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v17);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v11 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * *(_DWORD *)(a1 + 768));
      v13 = v11 + v12;
      *(_DWORD *)(a1 + 4 * v9 + 756) = v11 + v12;
      if ( !(v11 + v12) )
      {
        *(_DWORD *)(a1 + 4 * v9 + 756) = 1;
        v13 = 1;
      }
      IppTimerUpdateNextExpirationTick(v12, v13);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 752) )
      IppSetMulticastDiscoveryVersion(a1);
    memset(v19, 0, sizeof(v19));
    while ( 1 )
    {
      v14 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 672), v19);
      if ( !v14 )
        break;
      LOBYTE(v15) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)v14 - 72, v15, 0, 0, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
