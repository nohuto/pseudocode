/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C001F3B0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001EDF0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppCreateLoopbackSplitList @ 0x1C006A9FC (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacket @ 0x1C006AC5C (IppCreateClonePacket.c)
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 *     IppFindNeighborUnderNSLock @ 0x1C007AC4C (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDiscardSendPackets @ 0x1C008D90C (IppDiscardSendPackets.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01828E8 (IppCreateSubInterfaceSplitList.c)
 *     IppLbLogAndDropPackets @ 0x1C018B42C (IppLbLogAndDropPackets.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C018B63C (IppSetNdisChecksumForLoopbackPacket.c)
 *     IppForwardMulticastPackets @ 0x1C0192F64 (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _OWORD *v3; // rdi
  char v5; // r12
  __int64 v6; // r15
  __int64 NeighborUnderNSLock; // rsi
  __int64 v8; // rsi
  __int64 result; // rax
  unsigned int v10; // r13d
  __int64 v11; // r8
  _QWORD *v12; // r15
  unsigned __int8 v13; // r13
  bool v14; // si
  _QWORD *v15; // rbx
  _QWORD *v16; // r12
  _OWORD *v17; // rax
  _OWORD *v18; // rdx
  _OWORD *v19; // rcx
  __int128 v20; // xmm1
  char v21; // al
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rax
  __int64 *v25; // rax
  __int64 v26; // r8
  char v27; // al
  _DWORD *v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // r10
  __int64 v31; // rbx
  __int64 ClonePacket; // rax
  __int64 *v33; // r11
  _QWORD **v34; // r10
  __int64 v35; // r13
  bool v36; // zf
  KIRQL v37; // bl
  __int64 v38; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v39; // [rsp+48h] [rbp-21h]
  _QWORD v40[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v41[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  _QWORD *v43; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v44; // [rsp+E0h] [rbp+77h]

  v2 = *(_QWORD *)(a2 + 208);
  v38 = 0LL;
  v3 = (_OWORD *)a2;
  v39 = 0LL;
  v41[0] = 0LL;
  v5 = 1;
  v41[1] = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
  if ( *(_DWORD *)v2 == 1701736521 )
  {
    NeighborUnderNSLock = v2;
    if ( *(_DWORD *)(v2 + 36) == 3 && *(int *)(a1 + 17592) < 1 )
      return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0);
    goto LABEL_3;
  }
  if ( *(_DWORD *)v2 != 1634496585 )
    return IppFragmentPackets(a1);
  v10 = *(_DWORD *)(v2 + 24);
  if ( v10 != 4 )
  {
    if ( v10 != 3 )
      goto LABEL_12;
    if ( *(int *)(a1 + 17592) < 1 )
      return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0);
  }
  v25 = *(__int64 **)(v2 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v44 = *v25;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 288), &LockHandle);
  while ( *(_DWORD *)(v6 + 296) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v6, 0LL, v44);
  if ( !NeighborUnderNSLock )
    NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v6, 0LL, v44, v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( NeighborUnderNSLock )
  {
    if ( *(_QWORD *)(v2 + 8) == v6 )
    {
      LOBYTE(a2) = 1;
      IppCreateLoopbackSplitList(v3, a2, a1, &v38);
      if ( v38 )
      {
        v5 = 0;
        LOBYTE(v26) = 1;
        IppLoopbackEnqueue(&v38, a1, v26);
      }
    }
    v27 = *((_BYTE *)v3 + 176);
    if ( (v27 & 0x20) != 0 )
    {
      v35 = *((_QWORD *)v3 + 25);
      v36 = *(_DWORD *)(v35 + 80) == 0;
      *(_DWORD *)(v35 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v36 )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v35 + 80)) )
      {
        IppCleanupPathForReuse(v35);
        FsbFree(v35);
      }
      *((_BYTE *)v3 + 176) &= ~0x20u;
      v27 = *((_BYTE *)v3 + 176);
    }
    *((_QWORD *)v3 + 25) = 0LL;
    if ( v27 < 0 )
    {
      v28 = (_DWORD *)*((_QWORD *)v3 + 26);
      if ( *v28 == 1634496585 )
      {
        IppDereferenceLocalAddress(v28);
      }
      else if ( *v28 == 1701736521 )
      {
        IppDereferenceNeighbor(v28);
      }
    }
    *((_BYTE *)v3 + 176) |= 0x80u;
    *((_QWORD *)v3 + 26) = NeighborUnderNSLock;
LABEL_3:
    v8 = *(_QWORD *)(NeighborUnderNSLock + 8);
    if ( v8 == v6 )
    {
      if ( !*(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *((_QWORD *)v3 + 34)) )
        return IppDiscardSendPackets(a1, (_DWORD)v3, 128, v5, 1, 0);
      goto LABEL_5;
    }
    if ( (unsigned __int8)IppForwardPackets(a1, v6, v8, (_DWORD)v3, v2, 0, 0, (__int64)&v43) )
    {
LABEL_5:
      if ( (*(_BYTE *)(v6 + 402) & 8) != 0 && *((_DWORD *)v3 + 62) == 3 )
      {
        v40[0] = 0LL;
        v40[1] = v40;
        v37 = KfRaiseIrql(2u);
        IppForwardMulticastPackets(v6, v3, v40);
        KeLowerIrql(v37);
        if ( v40[0] )
          IppFragmentPackets(a1);
      }
      if ( *(_DWORD *)(v8 + 32) > 1u && (unsigned int)(*((_DWORD *)v3 + 62) - 3) <= 1 )
        IppCreateSubInterfaceSplitList(a1, v3, v41);
      return IppFragmentPackets(a1);
    }
    if ( (_DWORD)v43 != 257 )
      return IppDiscardSendPackets(a1, (_DWORD)v3, (_DWORD)v43, v5, 1, 0);
    return IppCompleteAndFreePacketList(v3, 0LL);
  }
LABEL_12:
  v11 = *(_QWORD *)(v2 + 8);
  if ( v11 != v6 && !(unsigned __int8)IppForwardPackets(a1, v6, v11, (_DWORD)v3, v2, 0, 0, (__int64)&v43) )
  {
    if ( (_DWORD)v43 != 257 )
      return IppDiscardSendPackets(a1, (_DWORD)v3, (_DWORD)v43, 1, 1, 0);
    return IppCompleteAndFreePacketList(v3, 0LL);
  }
  v12 = (_QWORD *)*((_QWORD *)v3 + 1);
  v39 = &v38;
  v13 = 0;
  v14 = 0;
  v15 = (_QWORD *)v12[18];
  if ( ((unsigned __int8)v15 & 4) != 0 )
    v13 = 1;
  else
    v14 = ((unsigned __int8)v15 & 8) != 0;
  if ( !v12[40] )
  {
    if ( (v13 || v14) && *((_DWORD *)v3 + 62) == 1 )
      *((_BYTE *)v3 + 178) |= 8u;
    v16 = (_QWORD *)v12[1];
    if ( *v16 )
    {
      v43 = (_QWORD *)v12[1];
      v30 = v16;
      if ( v16 )
      {
        while ( 1 )
        {
          v31 = *v30;
          *v30 = 0LL;
          v12[1] = v30;
          ClonePacket = IppCreateClonePacket(v3, a1);
          *v43 = v31;
          v12[1] = v16;
          if ( !ClonePacket )
            break;
          IppSetNdisChecksumForLoopbackPacket(
            *(_QWORD *)(ClonePacket + 8),
            v13,
            v14,
            *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
          v33[2] = 0LL;
          v33[3] = 0LL;
          *v39 = (__int64)v33;
          v39 = v33;
          v30 = *v34;
          v43 = v30;
          if ( !v30 )
            goto LABEL_89;
        }
        if ( v38 )
        {
          IppLbLogAndDropPackets(a1, v38, 264LL, 0LL);
          v38 = 0LL;
          v39 = &v38;
        }
      }
LABEL_89:
      result = IppCompleteAndFreePacketList(v3, 0LL);
      goto LABEL_41;
    }
    if ( (*((_BYTE *)v3 + 177) & 1) == 0 )
    {
      v17 = (_OWORD *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 24) + 40LL) + 18112LL), a2);
      v18 = v17;
      if ( !v17 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        result = IppLbLogAndDropPackets(a1, v3, 264LL, 0LL);
        goto LABEL_41;
      }
      v19 = v3;
      v11 = 2LL;
      do
      {
        v17 += 8;
        *(v17 - 8) = *v19;
        *(v17 - 7) = v19[1];
        *(v17 - 6) = v19[2];
        *(v17 - 5) = v19[3];
        *(v17 - 4) = v19[4];
        *(v17 - 3) = v19[5];
        *(v17 - 2) = v19[6];
        v20 = v19[7];
        v19 += 8;
        *(v17 - 1) = v20;
        --v11;
      }
      while ( v11 );
      *v17 = *v19;
      v17[1] = v19[1];
      v17[2] = v19[2];
      v17[3] = v19[3];
      if ( *((_OWORD **)v3 + 30) == v3 + 14 )
        *((_QWORD *)v18 + 30) = v18 + 14;
      *((_BYTE *)v18 + 177) |= 1u;
      v3 = v18;
      *(_QWORD *)v18 = 0LL;
    }
    v21 = *((_BYTE *)v3 + 176);
    if ( (v21 & 0x10) != 0 )
    {
      v11 = *((_QWORD *)v3 + 25);
      if ( v11 )
      {
        if ( (v21 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 80));
          v22 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v11 + 84) = (v22 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v22) >> 1)) >> 8;
          *((_BYTE *)v3 + 176) |= 0x20u;
          v21 = *((_BYTE *)v3 + 176);
        }
        v23 = v21;
        goto LABEL_31;
      }
      v11 = *((_QWORD *)v3 + 27);
      v23 = *((_BYTE *)v3 + 176);
      if ( !v11 || (v21 & 0x40) != 0 )
      {
LABEL_31:
        v24 = *((_QWORD *)v3 + 26);
        if ( v24 && v23 >= 0 )
        {
          if ( *(_DWORD *)v24 == 1634496585 )
          {
            v11 = *(_QWORD *)(v24 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v11
                                              + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v24 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v24 + 4));
          }
          *((_BYTE *)v3 + 176) |= 0x80u;
        }
        v43 = v15;
        if ( v13 )
        {
          LODWORD(v43) = (unsigned int)v15 & 0xFFFFFEF0 | 0x108;
          v12[18] = v43;
        }
        else if ( v14 )
        {
          LODWORD(v43) = (unsigned int)v15 & 0xFFFFFEE4 | 0x110;
          v12[18] = v43;
        }
        result = (__int64)v39;
        *v39 = (__int64)v3;
        v39 = (__int64 *)v3;
        goto LABEL_41;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1LL);
    }
    else
    {
      v29 = *((_QWORD *)v3 + 27);
      v23 = *((_BYTE *)v3 + 176);
      if ( !v29 || (v21 & 0x40) != 0 )
        goto LABEL_31;
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 4));
    }
    *((_BYTE *)v3 + 176) |= 0x40u;
    v23 = *((_BYTE *)v3 + 176);
    goto LABEL_31;
  }
  result = IppLbLogAndDropPackets(a1, v3, 266LL, 0LL);
LABEL_41:
  if ( v38 )
  {
    LOBYTE(v11) = 1;
    return IppLoopbackEnqueue(&v38, a1, v11);
  }
  return result;
}
