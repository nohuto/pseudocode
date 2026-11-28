/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C01AC12C
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C01AC7C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0021120 (IppReceiveHeaderBatch.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x1C006ACE4 (IppCopyPacket.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C00C84A0 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppRemoveFromReassemblySet @ 0x1C00C84CC (IppRemoveFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C00C85FC (IppReassembleEcnField.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qq @ 0x1C0139E8C (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     IppDeleteFromReassemblySet @ 0x1C0194168 (IppDeleteFromReassemblySet.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  KIRQL v5; // bl
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 LockArray_high; // r8
  __int64 v9; // r12
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r14
  __int128 *v15; // rbx
  int v16; // eax
  __int64 *i; // r15
  signed int Arg2; // eax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v20; // rdi
  _DEVICE_OBJECT *v21; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v23; // rcx
  _QWORD *v24[12]; // [rsp+38h] [rbp-60h] BYREF
  ULONG BytesNeeded; // [rsp+A8h] [rbp+10h]
  _OWORD *BytesNeededa; // [rsp+A8h] [rbp+10h]
  int v29; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v5 = a3;
  v29 = v3 + *(_DWORD *)(a2 + 140);
  BytesNeeded = v3 + 40;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)(v6 + 896) + 8 * LockArray_high);
  v10 = *(_QWORD *)(v7 + 18216) + 192 * LockArray_high;
  v11 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v12 = v11;
  if ( !v11 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 20304), a2, v5);
    goto LABEL_30;
  }
  v14 = *(_QWORD *)(v11 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v14, (unsigned __int16)BytesNeeded, 0) < 0 )
  {
LABEL_29:
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 20304), a2, v5);
    NetioDereferenceNetBufferList(v12, 0LL);
LABEL_30:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_33;
  }
  BytesNeededa = NdisGetDataBuffer((PNET_BUFFER)v14, BytesNeeded, 0LL, 1u, 0);
  v15 = IppCopyPacket(v7, a1);
  if ( !v15 )
  {
    v5 = a3;
    goto LABEL_29;
  }
  *(_WORD *)(a2 + 148) = __ROR2__(v29, 8);
  *BytesNeededa = *(_OWORD *)(a2 + 144);
  BytesNeededa[1] = *(_OWORD *)(a2 + 160);
  *((_QWORD *)BytesNeededa + 4) = *(_QWORD *)(a2 + 176);
  memmove((char *)BytesNeededa + 40, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  *((_BYTE *)BytesNeededa + *(unsigned __int16 *)(a2 + 188)) = *(_BYTE *)(a2 + 190);
  v16 = IppReassembleEcnField(a2);
  *(_DWORD *)(a2 + 144) |= v16 << 12;
  *(_DWORD *)(v14 + 92) ^= ((unsigned __int8)v16 ^ (unsigned __int8)*(_DWORD *)(v14 + 92)) & 3;
  *((_BYTE *)v15 + 176) |= 8u;
  *((_QWORD *)v15 + 1) = v12;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 20304), a2, a3);
  for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v14, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v14 + 24) <= (unsigned int)(v29 + 40) )
  {
    ++*(_DWORD *)(v9 + 4);
    ++*(_DWORD *)(v10 + 136);
    Arg2 = IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v12);
    if ( Arg2 >= 0 )
    {
      if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v12) < 0
        && (byte_1C020AC9C & 0x20) != 0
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
      *(_QWORD *)(v12 + 272) = *(unsigned int *)(a2 + 200);
      if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
      {
        v23 = *((_QWORD *)v15 + 24);
        v24[0] = v15;
        v24[1] = v15;
        IppReceiveHeaderBatch(*(_QWORD *)(v23 + 40), v24);
        return;
      }
      PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                      (POOL_TYPE)512,
                                                      0x10uLL,
                                                      0x69777049u,
                                                      LowPoolPriority);
      v20 = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        v21 = IppDeviceObject;
        PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v15;
        WorkItem = IoAllocateWorkItem(v21);
        *v20 = WorkItem;
        if ( WorkItem )
        {
          IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v20);
          return;
        }
        IppCompleteAndFreePacketList((__int64)v15, 0);
        ExFreePoolWithTag(v20, 0);
      }
      else
      {
        IppCompleteAndFreePacketList((__int64)v15, 0);
      }
      goto LABEL_30;
    }
    if ( (byte_1C020AC9C & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        0x17u,
        Arg2);
  }
  else if ( (byte_1C020AC9C & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    McTemplateK0qq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v6 + 8),
      0x17u);
  }
  IppCompleteAndFreePacketList((__int64)v15, 0);
LABEL_33:
  ++*(_DWORD *)(v9 + 8);
  ++*(_DWORD *)(v10 + 140);
}
