/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C00CA904
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x1C006BB74 (IppCopyPacket.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C00CADF8 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppRemoveFromReassemblySet @ 0x1C00CAE24 (IppRemoveFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C00CAF54 (IppReassembleEcnField.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00CAFB0 (Ipv4pFillPacketChecksum.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 *     IppDeleteFromReassemblySet @ 0x1C0193B58 (IppDeleteFromReassemblySet.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, char a3)
{
  int v3; // r9d
  unsigned int v6; // r10d
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 LockArray_high; // r8
  __int64 v10; // r13
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 v15; // r13
  __int128 *v16; // rsi
  char v17; // al
  __int64 *i; // r15
  signed int Arg2; // eax
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v21; // rdi
  _DEVICE_OBJECT *v22; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-58h]
  _QWORD *v26[9]; // [rsp+40h] [rbp-48h] BYREF
  ULONG BytesNeeded; // [rsp+98h] [rbp+10h]
  _DWORD *BytesNeededa; // [rsp+98h] [rbp+10h]
  unsigned int v30; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v6 = v3 + *(_DWORD *)(a2 + 140);
  v30 = v6 + 20;
  BytesNeeded = v3 + 20;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 896) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 18216) + 192 * LockArray_high;
  v25 = v10;
  if ( v6 > 0xFFEB )
  {
    if ( (byte_1C020ACBC & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v7 + 8),
        2u);
    LOBYTE(LockArray_high) = a3;
    IppDeleteFromReassemblySet(v8 + 20304, a2, LockArray_high);
    goto LABEL_39;
  }
  v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v14 = v12;
  if ( !v12 )
  {
    LOBYTE(v13) = a3;
    IppDeleteFromReassemblySet(v8 + 20304, a2, v13);
LABEL_36:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_39;
  }
  v15 = *(_QWORD *)(v12 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, BytesNeeded, 0) < 0
    || (BytesNeededa = NdisGetDataBuffer((PNET_BUFFER)v15, BytesNeeded, 0LL, 1u, 0), (v16 = IppCopyPacket(v8, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20304));
    NetioDereferenceNetBufferList(v14, 0LL);
    v10 = v25;
    goto LABEL_36;
  }
  *(_WORD *)(a2 + 150) = 0;
  *(_WORD *)(a2 + 146) = __ROR2__(v30, 8);
  *(_OWORD *)BytesNeededa = *(_OWORD *)(a2 + 144);
  BytesNeededa[4] = *(_DWORD *)(a2 + 160);
  memmove(BytesNeededa + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum(v15);
  *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
  *((_DWORD *)v16 + 77) = *(_DWORD *)(a2 + 216);
  v17 = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v16 + 176) |= 8u;
  *((_BYTE *)v16 + 304) = v17;
  *((_QWORD *)v16 + 1) = v14;
  *((_QWORD *)v16 + 34) = BytesNeededa;
  if ( *((__int128 **)v16 + 30) != v16 + 14 )
    *((_QWORD *)v16 + 30) = BytesNeededa + 4;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20304));
  for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v15 + 24) <= v30 )
  {
    v10 = v25;
    ++*(_DWORD *)(v25 + 4);
    ++*(_DWORD *)(v11 + 136);
    Arg2 = IPsecSetSecurityCtxtOnReassembledPkt(a2 + 192, v14);
    if ( Arg2 >= 0 )
    {
      if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0
        && (byte_1C020ACBC & 0x20) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0qqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(_DWORD *)(v7 + 8),
          2u);
      }
      *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
      if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
      {
        v24 = *((_QWORD *)v16 + 24);
        v26[0] = v16;
        v26[1] = v16;
        IppReceiveHeaderBatch(*(_QWORD *)(v24 + 40), v26);
        return;
      }
      PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                      (POOL_TYPE)512,
                                                      0x10uLL,
                                                      0x69777049u,
                                                      LowPoolPriority);
      v21 = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        v22 = IppDeviceObject;
        PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v16;
        WorkItem = IoAllocateWorkItem(v22);
        *v21 = WorkItem;
        if ( WorkItem )
        {
          IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v21);
          return;
        }
        IppCompleteAndFreePacketList((__int64)v16, 0);
        ExFreePoolWithTag(v21, 0);
      }
      else
      {
        IppCompleteAndFreePacketList((__int64)v16, 0);
      }
      goto LABEL_36;
    }
    if ( (byte_1C020ACBC & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v7 + 8),
        2u,
        Arg2);
  }
  else
  {
    if ( (byte_1C020ACBC & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v7 + 8),
        2u);
    v10 = v25;
  }
  IppCompleteAndFreePacketList((__int64)v16, 0);
LABEL_39:
  ++*(_DWORD *)(v10 + 8);
  ++*(_DWORD *)(v11 + 140);
}
