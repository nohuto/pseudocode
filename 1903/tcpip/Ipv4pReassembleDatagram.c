/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C00C822C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C77E8 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0021120 (IppReceiveHeaderBatch.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x1C006ACE4 (IppCopyPacket.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C00C84A0 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppRemoveFromReassemblySet @ 0x1C00C84CC (IppRemoveFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C00C85FC (IppReassembleEcnField.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00C8658 (Ipv4pFillPacketChecksum.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qq @ 0x1C0139E8C (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     IppDeleteFromReassemblySet @ 0x1C0194168 (IppDeleteFromReassemblySet.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, char a3)
{
  int v3; // r9d
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 LockArray_high; // r9
  __int64 v9; // r12
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // r14
  __int128 *v15; // rbx
  __int64 *i; // r15
  signed int Arg2; // eax
  __int64 v18; // rcx
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v20; // rdi
  _DEVICE_OBJECT *v21; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  _QWORD *v23[11]; // [rsp+30h] [rbp-58h] BYREF
  ULONG BytesNeeded; // [rsp+98h] [rbp+10h]
  _DWORD *BytesNeededa; // [rsp+98h] [rbp+10h]
  unsigned int v27; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v27 = v3 + *(_DWORD *)(a2 + 140) + 20;
  BytesNeeded = v3 + 20;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)(v6 + 896) + 8 * LockArray_high);
  v10 = *(_QWORD *)(v7 + 18216) + 192 * LockArray_high;
  v11 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v13 = v11;
  if ( !v11 )
  {
    LOBYTE(v12) = a3;
    IppDeleteFromReassemblySet(v7 + 20304, a2, v12);
    goto LABEL_29;
  }
  v14 = *(_QWORD *)(v11 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v14, (unsigned __int16)BytesNeeded, 0) < 0
    || (BytesNeededa = NdisGetDataBuffer((PNET_BUFFER)v14, BytesNeeded, 0LL, 1u, 0), (v15 = IppCopyPacket(v7, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 20304));
    NetioDereferenceNetBufferList(v13, 0LL);
LABEL_29:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_32;
  }
  *(_WORD *)(a2 + 150) = 0;
  *(_WORD *)(a2 + 146) = __ROR2__(v27, 8);
  *(_OWORD *)BytesNeededa = *(_OWORD *)(a2 + 144);
  BytesNeededa[4] = *(_DWORD *)(a2 + 160);
  memmove(BytesNeededa + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum(v14);
  *(_DWORD *)(v14 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v14 + 92)) & 3;
  *((_BYTE *)v15 + 176) |= 8u;
  *((_QWORD *)v15 + 1) = v13;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v7 + 20304));
  for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v14, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v14 + 24) > v27 )
  {
    if ( (byte_1C020AC9C & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        2u);
  }
  else
  {
    ++*(_DWORD *)(v9 + 4);
    ++*(_DWORD *)(v10 + 136);
    Arg2 = IPsecSetSecurityCtxtOnReassembledPkt(a2 + 192, v13);
    if ( Arg2 >= 0 )
    {
      if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
        && (byte_1C020AC9C & 0x20) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0qqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(v6 + 8),
          2u);
      }
      *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
      if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
      {
        v18 = *((_QWORD *)v15 + 24);
        v23[0] = v15;
        v23[1] = v15;
        IppReceiveHeaderBatch(*(_QWORD *)(v18 + 40), v23);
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
          IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v20);
          return;
        }
        IppCompleteAndFreePacketList((__int64)v15, 0);
        ExFreePoolWithTag(v20, 0);
      }
      else
      {
        IppCompleteAndFreePacketList((__int64)v15, 0);
      }
      goto LABEL_29;
    }
    if ( (byte_1C020AC9C & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v6 + 8),
        2u,
        Arg2);
  }
  IppCompleteAndFreePacketList((__int64)v15, 0);
LABEL_32:
  ++*(_DWORD *)(v9 + 8);
  ++*(_DWORD *)(v10 + 140);
}
