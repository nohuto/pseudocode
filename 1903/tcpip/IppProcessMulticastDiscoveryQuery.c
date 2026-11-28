/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C0191ABC
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C01A6230 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AD668 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0098970 (IppEnumerateAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009A134 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppMillisecondsToTicks @ 0x1C009A5A0 (IppMillisecondsToTicks.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0191C90 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C01920E0 (IppSetMulticastDiscoveryVersion.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // edx
  void **v15; // rax
  int v16; // edx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v18; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  ULONG v20[8]; // [rsp+48h] [rbp-50h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v10 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v20, 0, sizeof(v20));
  if ( *(_DWORD *)(v10 + 17592) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v18 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup(MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v18);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v12 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * *(_DWORD *)(a1 + 768));
      v14 = v12 + v13;
      *(_DWORD *)(a1 + 4 * v9 + 756) = v12 + v13;
      if ( !(v12 + v13) )
      {
        *(_DWORD *)(a1 + 4 * v9 + 756) = 1;
        v14 = 1;
      }
      IppTimerUpdateNextExpirationTick(v13, v14);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 752) )
      IppSetMulticastDiscoveryVersion(a1);
    while ( 1 )
    {
      v15 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 672), v20);
      if ( !v15 )
        break;
      LOBYTE(v16) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)v15 - 72, v16, 0, 0, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
