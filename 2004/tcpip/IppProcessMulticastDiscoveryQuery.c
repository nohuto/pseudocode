/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C0174084
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0191C30 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C019AD7C (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 *     IppMillisecondsToTicks @ 0x1C007FF2C (IppMillisecondsToTicks.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008F454 (IppEnumerateAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0090084 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C016493C (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0174254 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C01746A4 (IppSetMulticastDiscoveryVersion.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(__int64 a1, int a2, char *a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  __int64 v11; // rcx
  int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // edx
  void **v16; // rax
  int v17; // edx
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v19; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v21[2]; // [rsp+48h] [rbp-50h] BYREF

  v6 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a2;
  v11 = *(_QWORD *)(v6 + 40);
  memset(v21, 0, sizeof(v21));
  if ( *(_DWORD *)(v11 + 17592) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v19 = (__int64)MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v19);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v13 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * *(_DWORD *)(a1 + 776));
      v15 = v13 + v14;
      *(_DWORD *)(a1 + 4 * v9 + 764) = v13 + v14;
      if ( !(v13 + v14) )
      {
        *(_DWORD *)(a1 + 4 * v9 + 764) = 1;
        v15 = 1;
      }
      IppTimerUpdateNextExpirationTick(v14, v15);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 760) )
      IppSetMulticastDiscoveryVersion(a1);
    while ( 1 )
    {
      v16 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 680), (ULONG *)v21);
      if ( !v16 )
        break;
      LOBYTE(v17) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)v16 - 72, v17, 0, 0, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
