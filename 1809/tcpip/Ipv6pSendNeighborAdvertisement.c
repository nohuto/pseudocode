/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C00A0060
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01AB020 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006E918 (IppFindNeighborUnderNSLock.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C009FEAC (IppFindBestSourceAddressOnInterface.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009FF2C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017C800 (IppUpdateAddressTypeUnderLock.c)
 */

__int64 __fastcall Ipv6pSendNeighborAdvertisement(_LIST_ENTRY *a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  _LIST_ENTRY *Blink; // rdi
  _LIST_ENTRY *v7; // rax
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // bx
  __int64 v10; // r15
  BOOLEAN v11; // al
  int v12; // r8d
  int v13; // r9d
  const IN6_ADDR *v14; // rcx
  char v15; // cl
  char v16; // al
  __int64 v17; // rax
  __int64 v18; // rsi
  ULONG v19; // r14d
  char *DataBuffer; // rax
  char v21; // r13
  const IN6_ADDR *v22; // r12
  unsigned int v23; // r14d
  _LIST_ENTRY **NeighborUnderNSLock; // rbx
  int v25; // ecx
  __int64 result; // rax
  unsigned int updated; // eax
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  int v29; // [rsp+34h] [rbp-CCh]
  int v30; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  const IN6_ADDR *v32; // [rsp+48h] [rbp-B8h]
  _LIST_ENTRY *Flink; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v36[34]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v38; // [rsp+1C8h] [rbp+C8h]
  char v39; // [rsp+1C8h] [rbp+C8h]

  Blink = a1->Blink;
  v29 = 0;
  v30 = *(_DWORD *)(a4 + 24);
  v7 = Blink[2].Blink;
  v8 = WORD1(Blink[7].Blink) + 40;
  v9 = BYTE2(v7->Blink) + 2;
  v38 = BYTE2(v7->Blink);
  if ( (HIDWORD(v7[2].Flink) & 0x210) != 0x10 )
    v9 = 0;
  if ( *(_DWORD *)(a4 + 24) == 1 )
  {
    v10 = a4;
  }
  else
  {
    result = IppFindBestSourceAddressOnInterface((__int64)Blink, a3, 0LL);
    v10 = result;
    if ( !result )
      return result;
  }
  v11 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v14 = &in6addr_allnodesonlink;
  if ( !v11 )
    v14 = a3;
  v32 = v14;
  v15 = (v11 == 0 ? 0x40 : 0) | (8 * ((__int64)Blink[25].Flink & 0xF0));
  if ( v12 == 2 || (v16 = 32, !v9) )
    v16 = v13;
  LOBYTE(v29) = v15 | v16;
  v17 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          NetioCompleteNetBufferAndNetBufferListChain,
          0LL,
          0LL,
          0LL,
          v13,
          (_BYTE)v13);
  v18 = v17;
  if ( v17 )
  {
    v19 = (unsigned __int16)(v8 + v9 + 24) - v8;
    if ( (int)NetioRetreatNetBufferList(v17, v19, v8) < 0 )
    {
      NetioDereferenceNetBufferList(v18, 0LL);
    }
    else
    {
      DataBuffer = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v18 + 8), v19, 0LL, 1u, 0);
      if ( DataBuffer )
      {
        *(_DWORD *)DataBuffer = 136;
        *((_DWORD *)DataBuffer + 1) = v29;
        *(_OWORD *)(DataBuffer + 8) = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( v9 )
        {
          DataBuffer[25] = v9 >> 3;
          DataBuffer[24] = 2;
          memmove(DataBuffer + 26, &Blink[2].Blink[18].Blink, v38);
        }
        Flink = Blink->Flink;
        v31 = v10;
        v21 = 0;
        v39 = 0;
        memset(v36, 0, 0xD8uLL);
        v22 = v32;
        NewIrql = KfRaiseIrql(2u);
        v23 = ((__int64 (__fastcall *)(const IN6_ADDR *))Blink->Flink[2].Blink[10].Blink)(v32);
        if ( (char *)Blink->Flink[2].Blink == &Ipv4Global && v23 == 1 )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&Blink[24]);
          updated = IppUpdateAddressTypeUnderLock(Blink, v32, 1LL);
          _InterlockedDecrement((volatile signed __int32 *)&Blink[24].Blink);
          v23 = updated;
        }
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[18], &LockHandle);
        while ( LODWORD(Blink[18].Blink) )
          ;
        if ( v23 == 2 )
          v23 = 1;
        NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64)Blink, a1, v32);
        if ( !NeighborUnderNSLock )
          NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(Blink, a1, v32, v23);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        if ( !NeighborUnderNSLock )
          goto LABEL_24;
        v21 = 1;
        if ( !v10 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Blink[24], &v35);
          while ( LODWORD(Blink[24].Blink) )
            ;
          *(_DWORD *)(v18 + 140) = IppFindOrCreateLocalUnspecifiedAddress(Blink, &v31);
          KeReleaseInStackQueuedSpinLock(&v35);
          if ( *(int *)(v18 + 140) < 0 )
            goto LABEL_24;
          v39 = 1;
        }
        v36[0] = v18;
        LOWORD(v36[7]) = 58;
        v36[2] = 0LL;
        LOWORD(v36[6]) = 2;
        v36[5] = NeighborUnderNSLock;
        v36[3] = &IppSendDirectSessionState;
        v36[16] = v31;
        v36[21] = Flink;
        v36[20] = v22;
        LOBYTE(v36[25]) = 1;
        IppSendDatagramsCommon(0LL, 0, (__int64)Flink[2].Blink, (__int64)Flink[2].Blink[296].Flink, v36);
        v18 = 0LL;
LABEL_24:
        if ( v18 )
          NetioDereferenceNetBufferList(v18, 0LL);
        if ( v21 )
        {
          v25 = *((_DWORD *)NeighborUnderNSLock + 1);
          if ( v25 == 2 )
          {
            v25 = 2;
            if ( (*((_BYTE *)NeighborUnderNSLock + 69) & 9) == 8 )
            {
              _InterlockedAdd((volatile signed __int32 *)&NeighborUnderNSLock[1][19].Flink + 1, 1u);
              _InterlockedAdd((volatile signed __int32 *)&NeighborUnderNSLock[1][21].Flink[3].Blink, 1u);
              v25 = *((_DWORD *)NeighborUnderNSLock + 1);
            }
          }
          if ( v25 <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)NeighborUnderNSLock + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(NeighborUnderNSLock);
        }
        if ( v39 )
          IppDereferenceLocalAddress(v31);
        ++dword_1C01F8370;
        ++dword_1C01F8598;
      }
    }
  }
  result = 2LL;
  if ( v30 == 2 )
    return IppDereferenceLocalAddress(v10);
  return result;
}
