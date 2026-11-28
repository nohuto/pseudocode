/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C0093E20
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01ADA68 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C007AC4C (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0091A60 (IppFindBestSourceAddressOnInterface.c)
 *     Ipv6pNetAllocate @ 0x1C0094154 (Ipv6pNetAllocate.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009C464 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017E864 (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall Ipv6pSendNeighborAdvertisement(_LIST_ENTRY *a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 Blink; // rbx
  int v6; // r8d
  __int64 v8; // rax
  unsigned __int16 v9; // di
  unsigned __int16 v10; // r13
  __int64 v11; // r14
  BOOLEAN v12; // al
  unsigned __int16 v13; // dx
  int v14; // r8d
  const IN6_ADDR *v15; // r12
  char v16; // cl
  char v17; // al
  __int64 v18; // rax
  __int64 v19; // r15
  char v20; // r13
  unsigned int v21; // edi
  _LIST_ENTRY **NeighborUnderNSLock; // rsi
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 result; // rax
  unsigned int updated; // eax
  KIRQL NewIrql[2]; // [rsp+30h] [rbp-D0h]
  KIRQL NewIrqla; // [rsp+30h] [rbp-D0h]
  __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v36[34]; // [rsp+90h] [rbp-70h] BYREF
  char v38; // [rsp+1C8h] [rbp+C8h]

  Blink = (__int64)a1->Blink;
  LODWORD(v30) = 0;
  v6 = *(_DWORD *)(a4 + 24);
  v31 = v6;
  v8 = *(_QWORD *)(Blink + 40);
  *(_WORD *)NewIrql = *(unsigned __int8 *)(v8 + 10);
  v9 = *(_WORD *)NewIrql + 2;
  if ( (*(_DWORD *)(v8 + 36) & 0x210) != 0x10 )
    v9 = 0;
  v10 = *(_WORD *)(Blink + 122) + 40 + v9 + 24;
  if ( v6 == 1 )
  {
    v11 = a4;
  }
  else
  {
    result = IppFindBestSourceAddressOnInterface(Blink, a3, 0LL);
    v11 = result;
    if ( !result )
      return result;
  }
  v12 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v15 = &in6addr_allnodesonlink;
  if ( !v12 )
    v15 = a3;
  v16 = (v12 == 0 ? 0x40 : 0) | (8 * (*(_BYTE *)(Blink + 400) & 0xF0));
  if ( v14 == 2 || (v17 = 32, !v9) )
    v17 = 0;
  LOBYTE(v30) = v17 | v16;
  v18 = Ipv6pNetAllocate(&v32, v10, v13);
  if ( !v18 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_30;
  }
  *(_DWORD *)v18 = 136;
  *(_DWORD *)(v18 + 4) = v30;
  *(_OWORD *)(v18 + 8) = *(_OWORD *)**(_QWORD **)(a4 + 16);
  if ( v9 )
  {
    *(_BYTE *)(v18 + 25) = v9 >> 3;
    *(_BYTE *)(v18 + 24) = 2;
    memmove((void *)(v18 + 26), (const void *)(*(_QWORD *)(Blink + 40) + 324LL), *(unsigned __int16 *)NewIrql);
  }
  v19 = v32;
  v33 = *(_QWORD *)Blink;
  v30 = v11;
  v20 = 0;
  v38 = 0;
  memset(v36, 0, 0xD8uLL);
  memset(&v35, 0, sizeof(v35));
  NewIrqla = KfRaiseIrql(2u);
  v21 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 160LL))(v15);
  if ( *(char **)(*(_QWORD *)Blink + 40LL) == Ipv4Global && v21 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(Blink + 384));
    updated = IppUpdateAddressTypeUnderLock(Blink, v15, 1LL);
    _InterlockedDecrement((volatile signed __int32 *)(Blink + 392));
    v21 = updated;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &LockHandle);
  while ( *(_DWORD *)(Blink + 296) )
    ;
  if ( v21 == 2 )
    v21 = 1;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, a1, v15);
  if ( !NeighborUnderNSLock )
    NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(Blink, a1, v15, v21);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeLowerIrql(NewIrqla);
  if ( !NeighborUnderNSLock )
    goto LABEL_44;
  v38 = 1;
  if ( !v11 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 384), &v35);
    while ( *(_DWORD *)(Blink + 392) )
      ;
    v24 = v32;
    *(_DWORD *)(v24 + 140) = IppFindOrCreateLocalUnspecifiedAddress(Blink, &v30);
    KeReleaseInStackQueuedSpinLock(&v35);
    if ( *(int *)(v24 + 140) >= 0 )
    {
      v20 = 1;
      goto LABEL_22;
    }
LABEL_44:
    v25 = v30;
    goto LABEL_23;
  }
  v24 = v32;
LABEL_22:
  v25 = v30;
  LOWORD(v36[7]) = 58;
  v36[0] = v24;
  v36[20] = v15;
  v36[2] = 0LL;
  v36[5] = NeighborUnderNSLock;
  v36[16] = v30;
  LOWORD(v36[6]) = 2;
  LOBYTE(v36[25]) = 1;
  v36[3] = &IppSendDirectSessionState;
  v36[21] = v33;
  IppSendDatagramsCommon(v23, 0, *(_QWORD *)(v33 + 40), *(_QWORD *)(*(_QWORD *)(v33 + 40) + 4256LL), v36);
  v19 = 0LL;
LABEL_23:
  if ( v19 )
    NetioDereferenceNetBufferList(v19, 0LL);
  if ( v38 )
    IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
  if ( v20 )
    IppDereferenceLocalAddress(v25);
  ++dword_1C01FCB38;
  ++dword_1C01FCD60;
LABEL_30:
  result = 2LL;
  if ( v31 == 2 )
    return IppDereferenceLocalAddress(v11);
  return result;
}
