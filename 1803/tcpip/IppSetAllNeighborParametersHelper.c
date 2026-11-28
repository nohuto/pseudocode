/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1C0158488
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1C01578A0 (IpSetAllNeighborParameters.c)
 *     Ipv4pInitializeSubInterface @ 0x1C017EE70 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C01887B0 (Ipv6pInitializeSubInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppUpdateNeighborAddress @ 0x1C002E6F8 (IppUpdateNeighborAddress.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00336AC (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x1C007FAC0 (IppResetNeighborUnderLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008D7D4 (IppFindOrCreateNeighborUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0150954 (IppUpdateAddressTypeUnderLock.c)
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, IN6_ADDR *a2, const void *a3, int a4)
{
  __int64 v4; // rsi
  __int64 v8; // r13
  _LIST_ENTRY **NeighborUnderLock; // rbx
  _QWORD *updated; // r12
  int v12; // edi
  int v13; // edi
  unsigned int v14; // edi
  _LIST_ENTRY **v15; // rax
  _LIST_ENTRY **v16; // rax
  unsigned int v17; // edi
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  unsigned int v20; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  const void *v23; // [rsp+A0h] [rbp+18h]

  v23 = a3;
  v4 = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  NeighborUnderLock = 0LL;
  updated = 0LL;
  v20 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v8 + 176))(a2);
  if ( v20 - 1 > 3 || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v8 + 28), a2) )
    return 3221225485LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 384), &NewIrql);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 288), &LockHandle);
  while ( *(_DWORD *)(v4 + 296) )
    ;
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 69) & 1) == 0 )
      goto LABEL_31;
LABEL_25:
    if ( (*((_BYTE *)NeighborUnderLock + 69) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        (__int64)NeighborUnderLock,
        v23,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*(_QWORD *)(v4 + 40) + 10LL));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, (const UCHAR *)v23, 1, 1, 0);
      if ( (dword_1C01E9F14 & 0x40000000) != 0 )
        IppTraceNeighborState(NeighborUnderLock, 6LL, 1LL);
      *((_BYTE *)NeighborUnderLock + 69) |= 1u;
      *((_DWORD *)NeighborUnderLock + 16) = 6;
    }
    goto LABEL_30;
  }
  v12 = a4 - 1;
  if ( !v12 )
  {
    v16 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v16;
    if ( v16 )
    {
      if ( (*((_BYTE *)v16 + 69) & 1) != 0 )
      {
        v14 = -1073741270;
        goto LABEL_32;
      }
      goto LABEL_25;
    }
    goto LABEL_16;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_16:
    v17 = IppUpdateAddressTypeUnderLock((char *)v4, (char *)a2, v20);
    if ( v17 == 1 )
      NeighborUnderLock = IppFindNeighborUnderNSLock(v4, 0LL, a2);
    if ( NeighborUnderLock )
    {
      v18 = NeighborUnderLock[2];
      if ( v18 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v18);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v4, (_LIST_ENTRY *)a1, a2, v17);
      if ( !NeighborUnderLock )
      {
        v14 = -1073741670;
        goto LABEL_32;
      }
    }
    goto LABEL_25;
  }
  if ( v13 == 1 )
  {
    v15 = IppFindNeighborUnderNSLock(v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v15;
    if ( v15 )
    {
      IppDereferenceNeighbor((__int64)v15);
      IppResetNeighborUnderLock((__int64)NeighborUnderLock, 1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL));
      NeighborUnderLock = 0LL;
LABEL_30:
      v14 = 0;
      goto LABEL_32;
    }
LABEL_31:
    v14 = -1073741275;
    goto LABEL_32;
  }
  v14 = -1073741811;
LABEL_32:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 392));
  KeLowerIrql(NewIrql);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor((__int64)NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 40LL), updated);
  }
  return v14;
}
