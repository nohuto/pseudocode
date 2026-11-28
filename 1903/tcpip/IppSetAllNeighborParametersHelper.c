/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1C0185720
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00CBDE0 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00CE330 (Ipv6pInitializeSubInterface.c)
 *     IpSetAllNeighborParameters @ 0x1C0184CA0 (IpSetAllNeighborParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IppFindNeighborUnderNSLock @ 0x1C007AC4C (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppResetNeighborUnderLock @ 0x1C0094BF4 (IppResetNeighborUnderLock.c)
 *     IppUpdateNeighborAddress @ 0x1C0094D24 (IppUpdateNeighborAddress.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00957F4 (IppFindOrCreateNeighborUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017E864 (IppUpdateAddressTypeUnderLock.c)
 *     IppTraceNeighborState @ 0x1C0185B20 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, const IN6_ADDR *a2, const void *a3, int a4)
{
  volatile signed __int32 *v4; // rsi
  __int64 v8; // r13
  _LIST_ENTRY **NeighborUnderLock; // rbx
  _QWORD *updated; // r12
  BOOLEAN v11; // al
  int v12; // edi
  int v13; // edi
  unsigned int v14; // edi
  _LIST_ENTRY **v15; // rax
  _LIST_ENTRY **v16; // rax
  unsigned int v17; // edi
  volatile signed __int32 *v18; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  unsigned int v21; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  const void *v24; // [rsp+A0h] [rbp+18h]

  v24 = a3;
  v4 = *(volatile signed __int32 **)(a1 + 8);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  NeighborUnderLock = 0LL;
  updated = 0LL;
  v21 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v8 + 160))(a2);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v21 - 1 > 3 )
    return 3221225485LL;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    v11 = IN6_IS_ADDR_LOOPBACK(a2);
  }
  else
  {
    if ( a2->u.Byte[0] == 127 )
      return 3221225485LL;
    v11 = 0;
  }
  if ( v11 )
    return 3221225485LL;
  RtlAcquireReadLock(v4 + 96, &NewIrql);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4 + 36, &LockHandle);
  while ( *((_DWORD *)v4 + 74) )
    ;
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 69) & 1) == 0 )
      goto LABEL_34;
LABEL_28:
    if ( (*((_BYTE *)NeighborUnderLock + 69) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        (__int64)NeighborUnderLock,
        v24,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*((_QWORD *)v4 + 5) + 10LL));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, (const UCHAR *)v24, 1, 1, 0);
      if ( (byte_1C020AC97 & 0x40) != 0 )
        IppTraceNeighborState(NeighborUnderLock, 6LL, 1LL);
      *((_BYTE *)NeighborUnderLock + 69) |= 1u;
      *((_DWORD *)NeighborUnderLock + 16) = 6;
    }
    goto LABEL_33;
  }
  v12 = a4 - 1;
  if ( !v12 )
  {
    v16 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v16;
    if ( v16 )
    {
      if ( (*((_BYTE *)v16 + 69) & 1) != 0 )
      {
        v14 = -1073741270;
        goto LABEL_35;
      }
      goto LABEL_28;
    }
    goto LABEL_19;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_19:
    v17 = IppUpdateAddressTypeUnderLock((__int64)v4, (__int64)a2, v21);
    if ( v17 == 1 )
      NeighborUnderLock = IppFindNeighborUnderNSLock((__int64)v4, 0LL, a2);
    if ( NeighborUnderLock )
    {
      v18 = (volatile signed __int32 *)NeighborUnderLock[2];
      if ( v18 != (volatile signed __int32 *)a1 )
      {
        IppDereferenceSubInterface(v18);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64)v4, (_LIST_ENTRY *)a1, a2, v17);
      if ( !NeighborUnderLock )
      {
        v14 = -1073741670;
        goto LABEL_35;
      }
    }
    goto LABEL_28;
  }
  if ( v13 == 1 )
  {
    v15 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v15;
    if ( v15 )
    {
      IppDereferenceNeighbor((__int64)v15);
      IppResetNeighborUnderLock((__int64)NeighborUnderLock, 1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL));
      NeighborUnderLock = 0LL;
LABEL_33:
      v14 = 0;
      goto LABEL_35;
    }
LABEL_34:
    v14 = -1073741275;
    goto LABEL_35;
  }
  v14 = -1073741811;
LABEL_35:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement(v4 + 98);
  KeLowerIrql(NewIrql);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor((__int64)NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 40LL), updated);
  }
  return v14;
}
