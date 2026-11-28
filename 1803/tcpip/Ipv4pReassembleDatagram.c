/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C0180598
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C0180B8C (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppCopyPacket @ 0x1C0077B24 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppDeleteFromReassemblySet @ 0x1C0169A28 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C016A9E8 (IppReassembleEcnField.c)
 *     IppRemoveFromReassemblySet @ 0x1C016AF0C (IppRemoveFromReassemblySet.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0171B08 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     Ipv4pFillPacketChecksum @ 0x1C017AE94 (Ipv4pFillPacketChecksum.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  unsigned int v6; // r10d
  ULONG v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rbp
  __int64 LockArray_high; // r8
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // r13
  __int128 *v17; // rbx
  char v18; // al
  __int64 *i; // r15
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v21; // rdi
  _DEVICE_OBJECT *v22; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v24; // rcx
  _QWORD *v25[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+10h]
  _DWORD *DataBuffer; // [rsp+98h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 104);
  v6 = v3 + *(_DWORD *)(a2 + 108);
  v7 = v3 + 20;
  v27 = v6 + 20;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * LockArray_high);
  v12 = *(_QWORD *)(v9 + 18208) + 192 * LockArray_high;
  if ( v6 > 0xFFEB )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids,
        *(_DWORD *)(v8 + 8));
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v9 + 20416), (_DWORD *)a2);
    goto LABEL_37;
  }
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v14 = v13;
  if ( !v13 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v9 + 20416), (_DWORD *)a2);
LABEL_34:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"IPv4 reassembly structures (IPNG)");
    goto LABEL_37;
  }
  v16 = *(_QWORD *)(v13 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v16, v7, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v7, 0LL, 1u, 0), (v17 = IppCopyPacket(v9, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 20416), a2, a3);
    NetioDereferenceNetBufferList(v14, 0LL);
    goto LABEL_34;
  }
  *(_WORD *)(a2 + 142) = 0;
  *(_WORD *)(a2 + 138) = __ROR2__(v27, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[4] = *(_DWORD *)(a2 + 152);
  memmove(DataBuffer + 5, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  Ipv4pFillPacketChecksum(v16);
  *(_DWORD *)(v16 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v16 + 92)) & 3;
  *((_DWORD *)v17 + 77) = *(_DWORD *)(a2 + 216);
  v18 = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v17 + 176) |= 8u;
  *((_BYTE *)v17 + 304) = v18;
  *((_QWORD *)v17 + 1) = v14;
  *((_QWORD *)v17 + 34) = DataBuffer;
  if ( *((__int128 **)v17 + 30) != v17 + 14 )
    *((_QWORD *)v17 + 30) = DataBuffer + 4;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 20416), a2, a3);
  for ( i = *(__int64 **)(a2 + 112); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v16, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v16 + 24) > v27 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids);
    }
    goto LABEL_22;
  }
  ++*(_DWORD *)(v11 + 4);
  ++*(_DWORD *)(v12 + 136);
  if ( (int)IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v14) < 0 )
  {
LABEL_22:
    IppCompleteAndFreePacketList((__int64)v17, 0);
LABEL_37:
    ++*(_DWORD *)(v11 + 8);
    ++*(_DWORD *)(v12 + 140);
    return;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_a80b261cfcf4375111574009ff4aaa89_Traceguids);
  }
  *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 176) & 8) != 0 )
  {
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v21 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      IppCompleteAndFreePacketList((__int64)v17, 0);
      goto LABEL_34;
    }
    v22 = IppDeviceObject;
    PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v17;
    WorkItem = IoAllocateWorkItem(v22);
    *v21 = WorkItem;
    if ( !WorkItem )
    {
      IppCompleteAndFreePacketList((__int64)v17, 0);
      ExFreePoolWithTag(v21, 0);
      goto LABEL_34;
    }
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v21);
  }
  else
  {
    v24 = *((_QWORD *)v17 + 24);
    v25[0] = v17;
    v25[1] = v17;
    IppReceiveHeaderBatch(*(_QWORD *)(v24 + 40), v25);
  }
}
