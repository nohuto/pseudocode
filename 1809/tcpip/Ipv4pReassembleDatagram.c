/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C00D207C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00D10A4 (Ipv4pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C00D2508 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppRemoveFromReassemblySet @ 0x1C00D2534 (IppRemoveFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C00D2664 (IppReassembleEcnField.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00D26BC (Ipv4pFillPacketChecksum.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppDeleteFromReassemblySet @ 0x1C0192AE4 (IppDeleteFromReassemblySet.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, char a3)
{
  int v3; // r9d
  unsigned int v6; // r10d
  ULONG v7; // ebx
  _QWORD *v8; // r9
  __int64 v9; // r14
  __int64 LockArray_high; // r8
  __int64 v11; // r13
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // r15
  __int64 v17; // rbx
  char v18; // al
  __int64 *i; // r14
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
  v8 = *(_QWORD **)(*(_QWORD *)(a1 + 208) + 8LL);
  v9 = *(_QWORD *)(*v8 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = *(_QWORD *)(v8[109] + 8 * LockArray_high);
  v12 = *(_QWORD *)(v9 + 20320) + 192 * LockArray_high;
  if ( v6 > 0xFFEB )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
    }
    LOBYTE(LockArray_high) = a3;
    IppDeleteFromReassemblySet(v9 + 22408, a2, LockArray_high);
    goto LABEL_41;
  }
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v15 = v13;
  if ( !v13 )
  {
    LOBYTE(v14) = a3;
    IppDeleteFromReassemblySet(v9 + 22408, a2, v14);
LABEL_38:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_41;
  }
  v16 = *(_QWORD *)(v13 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v16, v7, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v7, 0LL, 1u, 0), (v17 = IppCopyPacket(v9, (__int128 **)a1)) == 0) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22408));
    NetioDereferenceNetBufferList(v15, 0LL);
    goto LABEL_38;
  }
  *(_WORD *)(a2 + 142) = 0;
  *(_WORD *)(a2 + 138) = __ROR2__(v27, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[4] = *(_DWORD *)(a2 + 152);
  memmove(DataBuffer + 5, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  Ipv4pFillPacketChecksum(v16);
  *(_DWORD *)(v16 + 92) ^= (*(_DWORD *)(v16 + 92) ^ IppReassembleEcnField(a2)) & 3;
  *(_DWORD *)(v17 + 308) = *(_DWORD *)(a2 + 216);
  v18 = *(_BYTE *)(a2 + 220);
  *(_BYTE *)(v17 + 176) |= 8u;
  *(_BYTE *)(v17 + 304) = v18;
  *(_DWORD *)(v17 + 316) = *(_DWORD *)(a2 + 224);
  *(_QWORD *)(v17 + 8) = v15;
  *(_QWORD *)(v17 + 272) = DataBuffer;
  if ( *(_QWORD *)(v17 + 240) != v17 + 224 )
    *(_QWORD *)(v17 + 240) = DataBuffer + 4;
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_2782643513_61679671_FeatureDescriptorDetails) )
    *(_QWORD *)(v17 + 256) = *(_QWORD *)(v17 + 272) + 12LL;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22408));
  for ( i = *(__int64 **)(a2 + 112); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v16, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v16 + 24) <= v27 )
  {
    ++*(_DWORD *)(v11 + 4);
    ++*(_DWORD *)(v12 + 136);
    if ( (int)IPsecSetSecurityCtxtOnReassembledPkt(a2 + 192, v15) >= 0 )
    {
      if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v15) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
      }
      *(_QWORD *)(v15 + 272) = *(unsigned int *)(a2 + 200);
      if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
      {
        v24 = *(_QWORD *)(v17 + 192);
        v25[0] = (_QWORD *)v17;
        v25[1] = (_QWORD *)v17;
        IppReceiveHeaderBatch(*(_QWORD *)(v24 + 40), v25);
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
        v22 = (_DEVICE_OBJECT *)IppDeviceObject;
        PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v17;
        WorkItem = IoAllocateWorkItem(v22);
        *v21 = WorkItem;
        if ( WorkItem )
        {
          IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v21);
          return;
        }
        IppCompleteAndFreePacketList(v17, 0);
        ExFreePoolWithTag(v21, 0);
      }
      else
      {
        IppCompleteAndFreePacketList(v17, 0);
      }
      goto LABEL_38;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_6e7079552fa83d38e14551bae3016bf2_Traceguids);
  }
  IppCompleteAndFreePacketList(v17, 0);
LABEL_41:
  ++*(_DWORD *)(v11 + 8);
  ++*(_DWORD *)(v12 + 140);
}
