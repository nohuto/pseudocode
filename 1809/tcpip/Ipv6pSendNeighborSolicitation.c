/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C006EB90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006E918 (IppFindNeighborUnderNSLock.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009FF2C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017C800 (IppUpdateAddressTypeUnderLock.c)
 */

void __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        _LIST_ENTRY **NeighborUnderNSLock,
        __int64 a5,
        IN6_ADDR *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  __int16 v9; // r12
  IN6_ADDR *v10; // r13
  __int16 v12; // r8
  unsigned __int16 v13; // di
  __int64 v14; // rax
  __int64 v15; // rsi
  ULONG v16; // r12d
  char *DataBuffer; // rax
  char v18; // r12
  char v19; // r15
  int v20; // edx
  UCHAR v21; // al
  unsigned int v22; // edi
  unsigned int updated; // eax
  KIRQL NewIrql[2]; // [rsp+30h] [rbp-D0h]
  KIRQL NewIrqla; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  _LIST_ENTRY *v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[28]; // [rsp+90h] [rbp-70h] BYREF
  IN6_ADDR v33; // [rsp+170h] [rbp+70h] BYREF

  v7 = *(_QWORD *)(a2 + 40);
  v9 = *(_WORD *)(a2 + 122);
  v10 = a6;
  v27 = a3;
  v12 = *(unsigned __int8 *)(v7 + 10);
  *(_WORD *)NewIrql = v12;
  v28 = a5;
  if ( !a6 )
  {
    v21 = *(_BYTE *)(a7 + 13);
    v10 = &v33;
    v33 = in6addr_solicitednodemulticastprefix;
    v33.u.Byte[13] = v21;
    v33.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 36) & 0x210) != 0x10 || (v13 = v12 + 2, !a5) )
    v13 = 0;
  LODWORD(v26) = (unsigned __int16)(v9 + 40);
  v14 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          NetioCompleteNetBufferAndNetBufferListChain,
          0LL,
          0LL,
          0LL,
          0,
          0);
  v15 = v14;
  if ( v14 )
  {
    v16 = (unsigned __int16)(v13 + v9 + 64) - (_DWORD)v26;
    if ( (int)NetioRetreatNetBufferList(v14, v16, (unsigned int)v26) < 0 )
    {
      NetioDereferenceNetBufferList(v15, 0LL);
      return;
    }
    DataBuffer = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v15 + 8), v16, 0LL, 1u, 0);
    if ( DataBuffer )
    {
      *(_QWORD *)DataBuffer = 135LL;
      *(_OWORD *)(DataBuffer + 8) = *(_OWORD *)a7;
      if ( v13 )
      {
        DataBuffer[25] = v13 >> 3;
        DataBuffer[24] = 1;
        memmove(DataBuffer + 26, (const void *)(*(_QWORD *)(a2 + 40) + 296LL), *(unsigned __int16 *)NewIrql);
      }
      v26 = v28;
      v29 = *(_QWORD *)a2;
      v18 = 0;
      v19 = 0;
      memset(v32, 0, 0xD8uLL);
      if ( !NeighborUnderNSLock )
      {
        NewIrqla = KfRaiseIrql(2u);
        v22 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 168LL))(v10);
        if ( *(char **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v22 == 1 )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 384));
          updated = IppUpdateAddressTypeUnderLock(a2, v10, 1LL);
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 392));
          v22 = updated;
        }
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 288), &LockHandle);
        while ( *(_DWORD *)(a2 + 296) )
          ;
        if ( v22 == 2 )
          v22 = 1;
        NeighborUnderNSLock = IppFindNeighborUnderNSLock(a2, v27, v10);
        if ( !NeighborUnderNSLock )
          NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a2, v27, v10, v22);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrqla);
        if ( !NeighborUnderNSLock )
          goto LABEL_13;
        v18 = 1;
      }
      if ( !v28 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 384), &v31);
        while ( *(_DWORD *)(a2 + 392) )
          ;
        *(_DWORD *)(v15 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a2, &v26);
        KeReleaseInStackQueuedSpinLock(&v31);
        if ( *(int *)(v15 + 140) < 0 )
          goto LABEL_13;
        v19 = 1;
      }
      v32[0] = v15;
      LOWORD(v32[7]) = 58;
      v32[2] = 0LL;
      LOWORD(v32[6]) = 2;
      LOBYTE(v20) = 0;
      v32[5] = NeighborUnderNSLock;
      v32[3] = &IppSendDirectSessionState;
      v32[16] = v26;
      v32[21] = v29;
      v32[20] = v10;
      LOBYTE(v32[25]) = 1;
      IppSendDatagramsCommon(0, v20, *(_QWORD *)(v29 + 40), *(_QWORD *)(*(_QWORD *)(v29 + 40) + 4736LL), (__int64)v32);
      v15 = 0LL;
LABEL_13:
      if ( v15 )
        NetioDereferenceNetBufferList(v15, 0LL);
      if ( v18 )
        IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
      if ( v19 )
        IppDereferenceLocalAddress(v26);
      ++dword_1C01F8370;
      ++dword_1C01F8594;
    }
  }
}
