/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C01ABB2C
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x1C006BB74 (IppCopyPacket.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C00CADF8 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppRemoveFromReassemblySet @ 0x1C00CAE24 (IppRemoveFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C00CAF54 (IppReassembleEcnField.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 *     IppDeleteFromReassemblySet @ 0x1C0193B58 (IppDeleteFromReassemblySet.c)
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
  signed int Arg2; // eax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v19; // rdi
  _DEVICE_OBJECT *v20; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v22; // rcx
  struct _NET_BUFFER *v23; // [rsp+38h] [rbp-60h]
  __int64 v24; // [rsp+40h] [rbp-58h]
  _QWORD *v25[10]; // [rsp+48h] [rbp-50h] BYREF
  ULONG BytesNeeded; // [rsp+A8h] [rbp+10h]
  _OWORD *BytesNeededa; // [rsp+A8h] [rbp+10h]
  unsigned int v29; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v29 = v3 + *(_DWORD *)(a2 + 140);
  BytesNeeded = v3 + 40;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(v7 + 18216) + 192 * LockArray_high;
  v24 = *(_QWORD *)(*(_QWORD *)(v6 + 896) + 8 * LockArray_high);
  if ( v29 > 0xFFFF )
  {
    if ( (byte_1C020ACBC & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        0x17u);
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), a2, a3);
    goto LABEL_39;
  }
  v10 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v11 = v10;
  if ( !v10 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), a2, a3);
LABEL_36:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_39;
  }
  v13 = *(struct _NET_BUFFER **)(v10 + 8);
  v23 = v13;
  if ( NetioRetreatNetBuffer(v13, BytesNeeded, 0) < 0
    || (BytesNeededa = NdisGetDataBuffer(v13, BytesNeeded, 0LL, 1u, 0), (v14 = IppCopyPacket(v7, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 20304), a2, a3);
    NetioDereferenceNetBufferList(v11, 0LL);
    goto LABEL_36;
  }
  *(_WORD *)(a2 + 148) = __ROR2__(v29, 8);
  *BytesNeededa = *(_OWORD *)(a2 + 144);
  BytesNeededa[1] = *(_OWORD *)(a2 + 160);
  *((_QWORD *)BytesNeededa + 4) = *(_QWORD *)(a2 + 176);
  memmove((char *)BytesNeededa + 40, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  *((_BYTE *)BytesNeededa + *(unsigned __int16 *)(a2 + 188)) = *(_BYTE *)(a2 + 190);
  v15 = IppReassembleEcnField(a2);
  *(_DWORD *)(a2 + 144) |= v15 << 12;
  HIDWORD(v23->ProtocolReserved[1]) ^= ((unsigned __int8)v15 ^ (unsigned __int8)HIDWORD(v23->ProtocolReserved[1])) & 3;
  *((_DWORD *)v14 + 77) = *(_DWORD *)(a2 + 216);
  LOBYTE(v15) = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v14 + 176) |= 8u;
  *((_BYTE *)v14 + 304) = v15;
  *((_QWORD *)v14 + 1) = v11;
  *((_QWORD *)v14 + 34) = BytesNeededa;
  if ( *((__int128 **)v14 + 30) != v14 + 14 )
    *((_QWORD *)v14 + 30) = (char *)BytesNeededa + 24;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 20304), a2, a3);
  for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v23, i + 2, *((unsigned int *)i + 14));
  if ( v23->DataLength <= v29 + 40 )
  {
    ++*(_DWORD *)(v24 + 4);
    ++*(_DWORD *)(v9 + 136);
    Arg2 = IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v11);
    if ( Arg2 >= 0 )
    {
      if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v11) < 0
        && (byte_1C020ACBC & 0x20) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0qqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(v6 + 8),
          0x17u);
      }
      *(_QWORD *)(v11 + 272) = *(unsigned int *)(a2 + 200);
      if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
      {
        v22 = *((_QWORD *)v14 + 24);
        v25[0] = v14;
        v25[1] = v14;
        IppReceiveHeaderBatch(*(_QWORD *)(v22 + 40), v25);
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
      goto LABEL_36;
    }
    if ( (byte_1C020ACBC & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        0x17u,
        Arg2);
  }
  else if ( (byte_1C020ACBC & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    McTemplateK0qq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v6 + 8),
      0x17u);
  }
  IppCompleteAndFreePacketList((__int64)v14, 0);
LABEL_39:
  ++*(_DWORD *)(v24 + 8);
  ++*(_DWORD *)(v9 + 140);
}
