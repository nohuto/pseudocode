/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C002F380
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppCreateLoopbackSplitList @ 0x1C006B88C (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacket @ 0x1C006BAEC (IppCreateClonePacket.c)
 *     IppForwardPackets @ 0x1C0076D58 (IppForwardPackets.c)
 *     IppFindNeighborUnderNSLock @ 0x1C007BADC (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDiscardSendPackets @ 0x1C008EFDC (IppDiscardSendPackets.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01822D8 (IppCreateSubInterfaceSplitList.c)
 *     IppLbLogAndDropPackets @ 0x1C018AE1C (IppLbLogAndDropPackets.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C018B02C (IppSetNdisChecksumForLoopbackPacket.c)
 *     IppForwardMulticastPackets @ 0x1C0192954 (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  _OWORD *v5; // rdi
  unsigned __int8 v7; // r12
  __int64 v8; // r15
  __int64 NeighborUnderNSLock; // rsi
  __int64 v10; // rsi
  __int64 result; // rax
  unsigned int v12; // r13d
  __int64 v13; // r8
  _QWORD *v14; // r15
  unsigned __int8 v15; // r13
  bool v16; // si
  _QWORD *v17; // rbx
  _QWORD *v18; // r12
  _OWORD *v19; // rax
  _OWORD *v20; // rdx
  _OWORD *v21; // rcx
  __int128 v22; // xmm1
  char v23; // al
  __int64 v24; // rdx
  char v25; // cl
  __int64 v26; // rax
  __int64 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // al
  _DWORD *v31; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // r10
  __int64 v34; // rbx
  __int64 ClonePacket; // rax
  __int64 *v36; // r11
  _QWORD **v37; // r10
  __int64 v38; // r13
  bool v39; // zf
  KIRQL v40; // bl
  __int64 v41; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v42; // [rsp+48h] [rbp-21h]
  _QWORD v43[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v44[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  _QWORD *v46; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v47; // [rsp+E0h] [rbp+77h]

  v4 = *(_QWORD *)(a2 + 208);
  v41 = 0LL;
  v5 = (_OWORD *)a2;
  v42 = 0LL;
  v44[0] = 0LL;
  v7 = 1;
  v44[1] = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
  if ( *(_DWORD *)v4 == 1701736521 )
  {
    NeighborUnderNSLock = v4;
    if ( *(_DWORD *)(v4 + 36) == 3 && *(int *)(a1 + 17592) < 1 )
      goto LABEL_67;
    goto LABEL_3;
  }
  if ( *(_DWORD *)v4 != 1634496585 )
    return IppFragmentPackets(a1);
  v12 = *(_DWORD *)(v4 + 24);
  if ( v12 != 4 )
  {
    if ( v12 != 3 )
      goto LABEL_12;
    if ( *(int *)(a1 + 17592) < 1 )
    {
LABEL_67:
      LOBYTE(a4) = 1;
      return IppDiscardSendPackets(a1, a2, 129, a4, 1, 0);
    }
  }
  v27 = *(__int64 **)(v4 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v47 = *v27;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 288), &LockHandle);
  while ( *(_DWORD *)(v8 + 296) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v8, 0LL, v47);
  if ( !NeighborUnderNSLock )
    NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v8, 0LL, v47, v12);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( NeighborUnderNSLock )
  {
    if ( *(_QWORD *)(v4 + 8) == v8 )
    {
      LOBYTE(v28) = 1;
      IppCreateLoopbackSplitList(v5, v28, a1, &v41);
      if ( v41 )
      {
        v7 = 0;
        LOBYTE(v29) = 1;
        IppLoopbackEnqueue(&v41, a1, v29);
      }
    }
    v30 = *((_BYTE *)v5 + 176);
    if ( (v30 & 0x20) != 0 )
    {
      v38 = *((_QWORD *)v5 + 25);
      v39 = *(_DWORD *)(v38 + 80) == 0;
      *(_DWORD *)(v38 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v39 )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v38 + 80)) )
      {
        IppCleanupPathForReuse(v38);
        FsbFree(v38);
      }
      *((_BYTE *)v5 + 176) &= ~0x20u;
      v30 = *((_BYTE *)v5 + 176);
    }
    *((_QWORD *)v5 + 25) = 0LL;
    if ( v30 < 0 )
    {
      v31 = (_DWORD *)*((_QWORD *)v5 + 26);
      if ( *v31 == 1634496585 )
      {
        IppDereferenceLocalAddress(v31);
      }
      else if ( *v31 == 1701736521 )
      {
        IppDereferenceNeighbor(v31);
      }
    }
    *((_BYTE *)v5 + 176) |= 0x80u;
    *((_QWORD *)v5 + 26) = NeighborUnderNSLock;
LABEL_3:
    v10 = *(_QWORD *)(NeighborUnderNSLock + 8);
    if ( v10 == v8 )
    {
      if ( !*(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *((_QWORD *)v5 + 34)) )
        return IppDiscardSendPackets(a1, (_DWORD)v5, 128, v7, 1, 0);
      goto LABEL_5;
    }
    if ( (unsigned __int8)IppForwardPackets(a1, v8, v10, (_DWORD)v5, v4, 0, 0, (__int64)&v46) )
    {
LABEL_5:
      if ( (*(_BYTE *)(v8 + 402) & 8) != 0 && *((_DWORD *)v5 + 62) == 3 )
      {
        v43[0] = 0LL;
        v43[1] = v43;
        v40 = KfRaiseIrql(2u);
        IppForwardMulticastPackets(v8, v5, v43);
        KeLowerIrql(v40);
        if ( v43[0] )
          IppFragmentPackets(a1);
      }
      if ( *(_DWORD *)(v10 + 32) > 1u && (unsigned int)(*((_DWORD *)v5 + 62) - 3) <= 1 )
        IppCreateSubInterfaceSplitList(a1, v5, v44);
      return IppFragmentPackets(a1);
    }
    if ( (_DWORD)v46 != 257 )
      return IppDiscardSendPackets(a1, (_DWORD)v5, (_DWORD)v46, v7, 1, 0);
    return IppCompleteAndFreePacketList(v5, 0LL);
  }
LABEL_12:
  v13 = *(_QWORD *)(v4 + 8);
  if ( v13 != v8 && !(unsigned __int8)IppForwardPackets(a1, v8, v13, (_DWORD)v5, v4, 0, 0, (__int64)&v46) )
  {
    if ( (_DWORD)v46 != 257 )
    {
      LOBYTE(a4) = 1;
      return IppDiscardSendPackets(a1, (_DWORD)v5, (_DWORD)v46, a4, 1, 0);
    }
    return IppCompleteAndFreePacketList(v5, 0LL);
  }
  v14 = (_QWORD *)*((_QWORD *)v5 + 1);
  v42 = &v41;
  v15 = 0;
  v16 = 0;
  v17 = (_QWORD *)v14[18];
  if ( ((unsigned __int8)v17 & 4) != 0 )
    v15 = 1;
  else
    v16 = ((unsigned __int8)v17 & 8) != 0;
  if ( !v14[40] )
  {
    if ( (v15 || v16) && *((_DWORD *)v5 + 62) == 1 )
      *((_BYTE *)v5 + 178) |= 8u;
    v18 = (_QWORD *)v14[1];
    if ( *v18 )
    {
      v46 = (_QWORD *)v14[1];
      v33 = v18;
      if ( v18 )
      {
        while ( 1 )
        {
          v34 = *v33;
          *v33 = 0LL;
          v14[1] = v33;
          ClonePacket = IppCreateClonePacket(v5, a1);
          *v46 = v34;
          v14[1] = v18;
          if ( !ClonePacket )
            break;
          IppSetNdisChecksumForLoopbackPacket(
            *(_QWORD *)(ClonePacket + 8),
            v15,
            v16,
            *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
          v36[2] = 0LL;
          v36[3] = 0LL;
          *v42 = (__int64)v36;
          v42 = v36;
          v33 = *v37;
          v46 = v33;
          if ( !v33 )
            goto LABEL_89;
        }
        if ( v41 )
        {
          IppLbLogAndDropPackets(a1, v41, 264LL, 0LL);
          v41 = 0LL;
          v42 = &v41;
        }
      }
LABEL_89:
      result = IppCompleteAndFreePacketList(v5, 0LL);
      goto LABEL_41;
    }
    if ( (*((_BYTE *)v5 + 177) & 1) == 0 )
    {
      v19 = (_OWORD *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v5 + 24) + 40LL) + 18112LL));
      v20 = v19;
      if ( !v19 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        result = IppLbLogAndDropPackets(a1, v5, 264LL, 0LL);
        goto LABEL_41;
      }
      v21 = v5;
      v13 = 2LL;
      do
      {
        v19 += 8;
        *(v19 - 8) = *v21;
        *(v19 - 7) = v21[1];
        *(v19 - 6) = v21[2];
        *(v19 - 5) = v21[3];
        *(v19 - 4) = v21[4];
        *(v19 - 3) = v21[5];
        *(v19 - 2) = v21[6];
        v22 = v21[7];
        v21 += 8;
        *(v19 - 1) = v22;
        --v13;
      }
      while ( v13 );
      *v19 = *v21;
      v19[1] = v21[1];
      v19[2] = v21[2];
      v19[3] = v21[3];
      if ( *((_OWORD **)v5 + 30) == v5 + 14 )
        *((_QWORD *)v20 + 30) = v20 + 14;
      *((_BYTE *)v20 + 177) |= 1u;
      v5 = v20;
      *(_QWORD *)v20 = 0LL;
    }
    v23 = *((_BYTE *)v5 + 176);
    if ( (v23 & 0x10) != 0 )
    {
      v13 = *((_QWORD *)v5 + 25);
      if ( v13 )
      {
        if ( (v23 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 80));
          v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v13 + 84) = (v24 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v24) >> 1)) >> 8;
          *((_BYTE *)v5 + 176) |= 0x20u;
          v23 = *((_BYTE *)v5 + 176);
        }
        v25 = v23;
        goto LABEL_31;
      }
      v13 = *((_QWORD *)v5 + 27);
      v25 = *((_BYTE *)v5 + 176);
      if ( !v13 || (v23 & 0x40) != 0 )
      {
LABEL_31:
        v26 = *((_QWORD *)v5 + 26);
        if ( v26 && v25 >= 0 )
        {
          if ( *(_DWORD *)v26 == 1634496585 )
          {
            v13 = *(_QWORD *)(v26 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v13
                                              + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v26 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v26 + 4));
          }
          *((_BYTE *)v5 + 176) |= 0x80u;
        }
        v46 = v17;
        if ( v15 )
        {
          LODWORD(v46) = (unsigned int)v17 & 0xFFFFFEF0 | 0x108;
          v14[18] = v46;
        }
        else if ( v16 )
        {
          LODWORD(v46) = (unsigned int)v17 & 0xFFFFFEE4 | 0x110;
          v14[18] = v46;
        }
        result = (__int64)v42;
        *v42 = (__int64)v5;
        v42 = (__int64 *)v5;
        goto LABEL_41;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL, v13, a4);
    }
    else
    {
      v32 = *((_QWORD *)v5 + 27);
      v25 = *((_BYTE *)v5 + 176);
      if ( !v32 || (v23 & 0x40) != 0 )
        goto LABEL_31;
      _InterlockedIncrement((volatile signed __int32 *)(v32 + 4));
    }
    *((_BYTE *)v5 + 176) |= 0x40u;
    v25 = *((_BYTE *)v5 + 176);
    goto LABEL_31;
  }
  result = IppLbLogAndDropPackets(a1, v5, 266LL, 0LL);
LABEL_41:
  if ( v41 )
  {
    LOBYTE(v13) = 1;
    return IppLoopbackEnqueue(&v41, a1, v13);
  }
  return result;
}
