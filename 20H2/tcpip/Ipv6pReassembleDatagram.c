/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C019A4FC
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C019AC68 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x1C003BA88 (IppCopyPacket.c)
 *     IppReceiveHeaderBatch @ 0x1C00442F0 (IppReceiveHeaderBatch.c)
 *     IppCompleteAndFreePacketList @ 0x1C00880E8 (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101E00 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146E60 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x1C0177AF4 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C0178D6C (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C0179520 (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C017FF68 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 LockArray_high; // r8
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // r8
  struct _NET_BUFFER *v13; // rsi
  __int128 *v14; // rsi
  int v15; // eax
  __int64 *i; // r15
  int v17; // eax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v19; // rbx
  _DEVICE_OBJECT *v20; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+20h] [rbp-78h]
  struct _NET_BUFFER *v25; // [rsp+38h] [rbp-60h]
  __int64 v26; // [rsp+40h] [rbp-58h]
  _QWORD *v27[10]; // [rsp+48h] [rbp-50h] BYREF
  ULONG BytesNeeded; // [rsp+A8h] [rbp+10h]
  _OWORD *BytesNeededa; // [rsp+A8h] [rbp+10h]
  unsigned int v31; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v31 = v3 + *(_DWORD *)(a2 + 140);
  BytesNeeded = v3 + 40;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(v7 + 20320) + 192 * LockArray_high;
  v26 = *(_QWORD *)(*(_QWORD *)(v6 + 904) + 8 * LockArray_high);
  if ( v31 > 0xFFFF )
  {
    if ( (byte_1C0208D8C & 0x40) != 0 && dword_1C0200D24 == 1 )
    {
      LODWORD(v23) = 23;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        v23);
    }
    goto LABEL_6;
  }
  if ( *(unsigned __int16 *)(a2 + 188) <= (unsigned int)(v3 + 40) )
  {
    v10 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
    v11 = v10;
    if ( v10 )
    {
      v13 = *(struct _NET_BUFFER **)(v10 + 8);
      v25 = v13;
      if ( NetioRetreatNetBuffer(v13, BytesNeeded, 0) >= 0 )
      {
        BytesNeededa = NdisGetDataBuffer(v13, BytesNeeded, 0LL, 1u, 0);
        v14 = IppCopyPacket(v7, a1);
        if ( v14 )
        {
          *(_WORD *)(a2 + 148) = __ROR2__(v31, 8);
          *BytesNeededa = *(_OWORD *)(a2 + 144);
          BytesNeededa[1] = *(_OWORD *)(a2 + 160);
          *((_QWORD *)BytesNeededa + 4) = *(_QWORD *)(a2 + 176);
          memmove((char *)BytesNeededa + 40, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
          *((_BYTE *)BytesNeededa + *(unsigned __int16 *)(a2 + 188)) = *(_BYTE *)(a2 + 190);
          v15 = IppReassembleEcnField(a2);
          *(_DWORD *)(a2 + 144) |= v15 << 12;
          HIDWORD(v25->ProtocolReserved[1]) ^= (HIDWORD(v25->ProtocolReserved[1]) ^ v15) & 3;
          *((_DWORD *)v14 + 77) = *(_DWORD *)(a2 + 216);
          LOBYTE(v15) = *(_BYTE *)(a2 + 220);
          *((_BYTE *)v14 + 176) |= 8u;
          *((_BYTE *)v14 + 304) = v15;
          *((_DWORD *)v14 + 79) = *(_DWORD *)(a2 + 224);
          *((_QWORD *)v14 + 1) = v11;
          *((_QWORD *)v14 + 34) = BytesNeededa;
          if ( *((__int128 **)v14 + 30) != v14 + 14 )
            *((_QWORD *)v14 + 30) = (char *)BytesNeededa + 24;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22408), a2, a3);
          for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
            NetioExpandNetBuffer(v25, i + 2, *((unsigned int *)i + 14));
          if ( v25->DataLength <= v31 + 40 )
          {
            ++*(_DWORD *)(v26 + 4);
            ++*(_DWORD *)(v9 + 136);
            v17 = IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v11);
            if ( v17 >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v11) < 0
                && (byte_1C0208D8C & 0x20) != 0
                && dword_1C0200D24 == 1 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_REASSEMBLY_WFP,
                  &MICROSOFT_TCPIP_PROVIDER,
                  0,
                  *(_DWORD *)(v6 + 8),
                  23);
              }
              *(_QWORD *)(v11 + 272) = *(unsigned int *)(a2 + 200);
              if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
              {
                v22 = *((_QWORD *)v14 + 24);
                v27[0] = v14;
                v27[1] = v14;
                IppReceiveHeaderBatch(*(_QWORD *)(v22 + 40), v27);
                return;
              }
              PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                              (POOL_TYPE)512,
                                                              0x10uLL,
                                                              0x69777049u,
                                                              LowPoolPriority);
              v19 = PoolWithTagPriority;
              if ( PoolWithTagPriority )
              {
                v20 = IppDeviceObject;
                PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v14;
                WorkItem = IoAllocateWorkItem(v20);
                *v19 = WorkItem;
                if ( WorkItem )
                {
                  IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v19);
                  return;
                }
                IppCompleteAndFreePacketList((__int64)v14, 0);
                ExFreePoolWithTag(v19, 0);
              }
              else
              {
                IppCompleteAndFreePacketList((__int64)v14, 0);
              }
              goto LABEL_37;
            }
            if ( (byte_1C0208D8C & 0x40) != 0 && dword_1C0200D24 == 1 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v6 + 8),
                23,
                v17);
          }
          else if ( (byte_1C0208D8C & 0x40) != 0 && dword_1C0200D24 == 1 )
          {
            LODWORD(v24) = 23;
            McTemplateK0qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(v6 + 8),
              v24);
          }
          IppCompleteAndFreePacketList((__int64)v14, 0);
          goto LABEL_40;
        }
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 22408), a2, a3);
      NetioDereferenceNetBufferList(v11, 0LL);
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)a2);
    }
LABEL_37:
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_40;
  }
LABEL_6:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22408), (_DWORD *)a2);
LABEL_40:
  ++*(_DWORD *)(v26 + 8);
  ++*(_DWORD *)(v9 + 140);
}
