/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C018996C
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C0189FAC (Ipv6pReceiveFragment.c)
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
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  __int64 v7; // r9
  __int64 v8; // rbp
  __int64 LockArray_high; // r8
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r13
  __int128 *v16; // rdi
  int v17; // eax
  __int64 *i; // r15
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v20; // rbx
  _DEVICE_OBJECT *v21; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v23; // rcx
  _QWORD *v24[10]; // [rsp+38h] [rbp-50h] BYREF
  ULONG BytesNeeded; // [rsp+98h] [rbp+10h]
  _OWORD *BytesNeededa; // [rsp+98h] [rbp+10h]
  unsigned int v28; // [rsp+A8h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 104);
  v28 = v3 + *(_DWORD *)(a2 + 108);
  BytesNeeded = v3 + 40;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 18208) + 192 * LockArray_high;
  if ( v28 > 0xFFFF )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids,
        *(_DWORD *)(v7 + 8));
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 20416), (_DWORD *)a2);
    goto LABEL_37;
  }
  v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v13 = v12;
  if ( !v12 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 20416), (_DWORD *)a2);
LABEL_34:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_37;
  }
  v15 = *(_QWORD *)(v12 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, BytesNeeded, 0) < 0
    || (BytesNeededa = NdisGetDataBuffer((PNET_BUFFER)v15, BytesNeeded, 0LL, 1u, 0), (v16 = IppCopyPacket(v8, a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20416), a2, a3);
    NetioDereferenceNetBufferList(v13, 0LL);
    goto LABEL_34;
  }
  *(_WORD *)(a2 + 140) = __ROR2__(v28, 8);
  *BytesNeededa = *(_OWORD *)(a2 + 136);
  BytesNeededa[1] = *(_OWORD *)(a2 + 152);
  *((_QWORD *)BytesNeededa + 4) = *(_QWORD *)(a2 + 168);
  memmove((char *)BytesNeededa + 40, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  *((_BYTE *)BytesNeededa + *(unsigned __int16 *)(a2 + 184)) = *(_BYTE *)(a2 + 188);
  v17 = IppReassembleEcnField(a2);
  *(_DWORD *)(a2 + 136) |= v17 << 12;
  *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
  *((_DWORD *)v16 + 77) = *(_DWORD *)(a2 + 216);
  LOBYTE(v17) = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v16 + 176) |= 8u;
  *((_BYTE *)v16 + 304) = v17;
  *((_QWORD *)v16 + 1) = v13;
  *((_QWORD *)v16 + 34) = BytesNeededa;
  if ( *((__int128 **)v16 + 30) != v16 + 14 )
    *((_QWORD *)v16 + 30) = (char *)BytesNeededa + 24;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 20416), a2, a3);
  for ( i = *(__int64 **)(a2 + 112); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v15 + 24) > v28 + 40 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids);
    }
    goto LABEL_22;
  }
  ++*(_DWORD *)(v10 + 4);
  ++*(_DWORD *)(v11 + 136);
  if ( (int)IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v13) < 0 )
  {
LABEL_22:
    IppCompleteAndFreePacketList((__int64)v16, 0);
LABEL_37:
    ++*(_DWORD *)(v10 + 8);
    ++*(_DWORD *)(v11 + 140);
    return;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_07c4ed1c6a3230cbcb5ea995325f5041_Traceguids);
  }
  *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 176) & 8) != 0 )
  {
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v20 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      IppCompleteAndFreePacketList((__int64)v16, 0);
      goto LABEL_34;
    }
    v21 = IppDeviceObject;
    PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v16;
    WorkItem = IoAllocateWorkItem(v21);
    *v20 = WorkItem;
    if ( !WorkItem )
    {
      IppCompleteAndFreePacketList((__int64)v16, 0);
      ExFreePoolWithTag(v20, 0);
      goto LABEL_34;
    }
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v20);
  }
  else
  {
    v23 = *((_QWORD *)v16 + 24);
    v24[0] = v16;
    v24[1] = v16;
    IppReceiveHeaderBatch(*(_QWORD *)(v23 + 40), v24);
  }
}
