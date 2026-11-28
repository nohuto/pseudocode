/*
 * XREFs of Ipv6pReassembleDatagram @ 0x1C01A93E8
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C01A9A7C (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C00D2508 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppRemoveFromReassemblySet @ 0x1C00D2534 (IppRemoveFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x1C00D2664 (IppReassembleEcnField.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppDeleteFromReassemblySet @ 0x1C0192AE4 (IppDeleteFromReassemblySet.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v5; // r9d
  ULONG v6; // edi
  __int64 v7; // r9
  __int64 v8; // r14
  __int64 LockArray_high; // r8
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // rdi
  int v17; // eax
  __int64 *i; // r14
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v20; // rbx
  _DEVICE_OBJECT *v21; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v23; // rcx
  _OWORD *DataBuffer; // [rsp+30h] [rbp-58h]
  _QWORD *v25[10]; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v27; // [rsp+98h] [rbp+10h]

  v5 = *(unsigned __int16 *)(a2 + 104);
  v27 = v5 + *(_DWORD *)(a2 + 108);
  v6 = v5 + 40;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 20320) + 192 * LockArray_high;
  if ( v27 > 0xFFFF )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids,
        *(_DWORD *)(v7 + 8));
    }
    goto LABEL_7;
  }
  if ( *(unsigned __int16 *)(a2 + 184) <= v6 )
  {
    v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
    v13 = v12;
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 8);
      if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, v6, 0) >= 0 )
      {
        DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v15, v6, 0LL, 1u, 0);
        v16 = IppCopyPacket(v8, (__int128 **)a1);
        if ( v16 )
        {
          *(_WORD *)(a2 + 140) = __ROR2__(v27, 8);
          *DataBuffer = *(_OWORD *)(a2 + 136);
          DataBuffer[1] = *(_OWORD *)(a2 + 152);
          *((_QWORD *)DataBuffer + 4) = *(_QWORD *)(a2 + 168);
          memmove((char *)DataBuffer + 40, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
          *((_BYTE *)DataBuffer + *(unsigned __int16 *)(a2 + 184)) = *(_BYTE *)(a2 + 188);
          v17 = IppReassembleEcnField(a2);
          *(_DWORD *)(a2 + 136) |= v17 << 12;
          *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
          *(_DWORD *)(v16 + 308) = *(_DWORD *)(a2 + 216);
          LOBYTE(v17) = *(_BYTE *)(a2 + 220);
          *(_BYTE *)(v16 + 176) |= 8u;
          *(_BYTE *)(v16 + 304) = v17;
          *(_DWORD *)(v16 + 316) = *(_DWORD *)(a2 + 224);
          *(_QWORD *)(v16 + 8) = v13;
          *(_QWORD *)(v16 + 272) = DataBuffer;
          if ( *(_QWORD *)(v16 + 240) != v16 + 224 )
            *(_QWORD *)(v16 + 240) = (char *)DataBuffer + 24;
          *(_QWORD *)(v16 + 256) = (char *)DataBuffer + 8;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22408), a2, a3);
          for ( i = *(__int64 **)(a2 + 112); i; i = (__int64 *)*i )
            NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
          if ( *(_DWORD *)(v15 + 24) <= v27 + 40 )
          {
            ++*(_DWORD *)(v10 + 4);
            ++*(_DWORD *)(v11 + 136);
            if ( (int)IPsecSetSecurityCtxtOnReassembledPkt((_QWORD *)(a2 + 192), v13) >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xCu,
                  (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids);
              }
              *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
              if ( (*(_BYTE *)(a1 + 176) & 8) == 0 )
              {
                v23 = *(_QWORD *)(v16 + 192);
                v25[0] = (_QWORD *)v16;
                v25[1] = (_QWORD *)v16;
                IppReceiveHeaderBatch(*(_QWORD *)(v23 + 40), v25);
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
                v21 = (_DEVICE_OBJECT *)IppDeviceObject;
                PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v16;
                WorkItem = IoAllocateWorkItem(v21);
                *v20 = WorkItem;
                if ( WorkItem )
                {
                  IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v20);
                  return;
                }
                IppCompleteAndFreePacketList(v16, 0);
                ExFreePoolWithTag(v20, 0);
              }
              else
              {
                IppCompleteAndFreePacketList(v16, 0);
              }
              goto LABEL_37;
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids);
          }
          IppCompleteAndFreePacketList(v16, 0);
          goto LABEL_40;
        }
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22408), a2, a3);
      NetioDereferenceNetBufferList(v13, 0LL);
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), a2, a3);
    }
LABEL_37:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_40;
  }
LABEL_7:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22408), a2, a3);
LABEL_40:
  ++*(_DWORD *)(v10 + 8);
  ++*(_DWORD *)(v11 + 140);
}
