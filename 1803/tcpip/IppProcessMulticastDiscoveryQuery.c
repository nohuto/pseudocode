/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C0031388
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0033BF0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C018B0A4 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0031530 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppMillisecondsToTicks @ 0x1C0031AB0 (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C01675F8 (IppSetMulticastDiscoveryVersion.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 v9; // rdi
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // r9d
  __int64 v14; // rdx
  int v15; // edx
  char *v16; // rbx
  char *v17; // rcx
  char *v18; // rax
  __int64 v20; // rsi
  unsigned int v21; // ebp
  char *v22; // rax
  char *v23; // rdi
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v25; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  ULONG RestartKey[8]; // [rsp+58h] [rbp-50h] BYREF

  v9 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17600LL) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( !a3 )
  {
    v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( (unsigned int)v9 <= 2 )
    {
      v12 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * *(_DWORD *)(a1 + 768));
      v14 = v12 + v13;
      *(_DWORD *)(a1 + 4 * v9 + 756) = v14;
      if ( !(_DWORD)v14 )
      {
        *(_DWORD *)(a1 + 4 * v9 + 756) = 1;
        v14 = 1LL;
      }
      IppTimerUpdateNextExpirationTick(v13, v14);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 752) )
      IppSetMulticastDiscoveryVersion(a1, (unsigned int)v9, v10, v11);
    memset(RestartKey, 0, sizeof(RestartKey));
    v16 = (char *)(a1 + 672);
    while ( 1 )
    {
      if ( *((_QWORD *)v16 + 1) )
      {
        v17 = *(char **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v17 = *(char **)v16;
        if ( v17 == v16 )
          *(_QWORD *)&RestartKey[2] = 0LL;
        else
          *(_QWORD *)&RestartKey[2] = *(_QWORD *)v17;
        v18 = 0LL;
        if ( v17 != v16 )
          v18 = v17;
      }
      else
      {
        v20 = *(unsigned int *)(*(_QWORD *)v16 + 80LL);
        v21 = *(_DWORD *)(*(_QWORD *)v16 + 88LL);
        v22 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *(PRTL_AVL_TABLE *)v16,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - v20);
        v23 = v22;
        if ( !v22 )
          goto LABEL_22;
        memmove(&RestartKey[4], &v22[v20], v21);
        v18 = v23 - 32;
      }
      if ( !v18 )
        goto LABEL_22;
      LOBYTE(v15) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup((_DWORD)v18 - 72, v15, 0, 0, a6);
    }
  }
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
  v25 = MulticastAddressOnInterfaceUnderLock;
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    IppProcessMulticastDiscoveryQueryForSingleGroup(MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
    IppDereferenceLocalMulticastAddressUnderLock(v25);
  }
LABEL_22:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
