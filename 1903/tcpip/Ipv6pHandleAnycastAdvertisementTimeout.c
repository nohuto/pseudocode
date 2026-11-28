/*
 * XREFs of Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01ADA68
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C0031C90 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     TtFireTimerEx @ 0x1C009A634 (TtFireTimerEx.c)
 */

PVOID *__fastcall Ipv6pHandleAnycastAdvertisementTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int v5; // edi
  char *v6; // rbx
  PVOID *result; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  volatile signed __int32 *v10; // r15
  PVOID P[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2 = a1 + 384;
  P[0] = 0LL;
  P[1] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v5 = TtFireTimerEx(*(_QWORD *)(a1 + 712), a2, P);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  while ( 1 )
  {
    v6 = (char *)P[0];
    result = P;
    if ( P[0] == P )
      break;
    if ( *((PVOID **)P[0] + 1) != P || (v8 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v8 + 8) = P;
    v9 = *((_QWORD *)v6 + 6);
    v10 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
    if ( (*(_BYTE *)(v9 + 56) & 0x20) == 0 )
      Ipv6pSendNeighborAdvertisement(*((_LIST_ENTRY **)v6 + 5), 0LL, (IN6_ADDR *)(v6 + 56), *((_QWORD *)v6 + 6));
    IppDereferenceLocalAddress(v9);
    IppDereferenceSubInterface(v10);
    ExFreePoolWithTag(v6, 0);
  }
  if ( v5 )
  {
    result = *(PVOID **)a1;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20796LL) += v5;
    IppTimerProtocolTimersProcessed += v5;
  }
  return result;
}
