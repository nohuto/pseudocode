/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C0076320
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C006EF80 (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007E0D0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     IppForwardLayer2Packets @ 0x1C018109C (IppForwardLayer2Packets.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0181F20 (IppReceivePacketForPromiscuousListener.c)
 *     IppForwardMulticastPackets @ 0x1C019195C (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rax
  unsigned int v9; // r12d
  unsigned int *NextHopInFwdCacheOrRouteTable; // rdi
  void *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rax
  size_t v15; // r14
  __int64 v16; // r13
  unsigned int v17; // ebx
  volatile signed __int32 *v18; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbp
  size_t v20; // r15
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v22; // r14
  __int64 v23; // rcx
  int v24; // ecx
  _LIST_ENTRY *v25; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ebx
  __int64 result; // rax
  unsigned int v30; // r14d
  char v31; // r13
  __int64 v32; // rbx
  unsigned int v33; // eax
  unsigned int *v34; // rbp
  char v35; // al
  char v36; // cl
  char v37; // al
  unsigned __int8 v38; // r10
  unsigned __int8 v39; // r9
  __int64 v40; // rax
  __int64 v41; // r8
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  _QWORD *v44; // rdx
  unsigned int v45; // ebp
  __int64 *v46; // r14
  __int64 *v47; // rax
  __int64 v48; // rbp
  _DWORD *v49; // rax
  unsigned int v50; // edx
  char *v51; // r11
  char *v52; // r8
  char v53; // cl
  char v54; // al
  int v55; // r8d
  __int64 v56; // rcx
  __int64 v57; // r8
  const void *v58; // rbp
  char v59; // al
  int v60; // [rsp+60h] [rbp-B8h] BYREF
  int v61; // [rsp+64h] [rbp-B4h]
  int v62; // [rsp+68h] [rbp-B0h]
  void *Buf2; // [rsp+70h] [rbp-A8h]
  _QWORD *v64; // [rsp+78h] [rbp-A0h]
  __int64 v65; // [rsp+80h] [rbp-98h]
  __int64 v66; // [rsp+88h] [rbp-90h] BYREF
  __int64 v67; // [rsp+90h] [rbp-88h]
  __int64 v68; // [rsp+98h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-60h] BYREF
  bool v74; // [rsp+138h] [rbp+20h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = v7;
  v67 = (unsigned int)v7;
  v65 = 0LL;
  v62 = 0;
  NextHopInFwdCacheOrRouteTable = 0LL;
  v74 = 0;
  v64 = (_QWORD *)(*(_QWORD *)(a1 + 20320) + 192 * v7);
  v12 = *(void **)(*a4 + 240);
  v13 = *(_QWORD *)(*a4 + 256);
  v14 = *(_QWORD *)(a2 + 40);
  v61 = *(_DWORD *)(*a4 + 248);
  Buf2 = v12;
  v68 = v13;
  v15 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 6LL);
  v16 = a2 + 768;
  v17 = RtlCompute37Hash((unsigned int)g_37HashSeed, v13, v15) | 0x80000000;
  v18 = (volatile signed __int32 *)(a2 + 768 + (((v9 & *(_DWORD *)(a2 + 776)) + 1LL) << 6));
  _InterlockedIncrement(v18);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v16) )
  {
    _InterlockedDecrement(v18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &LockHandle);
    _InterlockedIncrement(v18);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1168), v17, &Context);
  if ( NextEntryHashTable )
  {
    v20 = v15;
    while ( 1 )
    {
      Flink = NextEntryHashTable[-2].Linkage.Flink;
      v22 = Flink[1].Flink;
      if ( !memcmp(v22->Flink, Buf2, v20) )
      {
        v23 = LODWORD(v22->Blink) >> 28;
        if ( (unsigned int)v23 <= 1 )
          v24 = *(_DWORD *)(a3 + 8);
        else
          v24 = (unsigned int)v23 < 0xE ? *(_DWORD *)(a3 + 4 * v23 + 768) & 0xFFFFFFF : **(_DWORD **)a3;
        if ( ((__int64)v22->Blink & 0xFFFFFFF) == v24 && ((__int64)Flink[3].Blink & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1168), &Context);
      if ( !NextEntryHashTable )
      {
        v28 = a5;
        goto LABEL_16;
      }
    }
    v25 = Flink[2].Flink;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( HIDWORD(v25[1].Flink) == 48 )
      v27 = LockArray_high % 0x30;
    else
      v27 = LockArray_high % HIDWORD(v25[1].Flink);
    v28 = a5;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)((char *)v25->Flink + LODWORD(v25[1].Flink) * v27),
            2 * a5) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v25[1].Blink, 2 * a5);
    NextHopInFwdCacheOrRouteTable = (unsigned int *)NextEntryHashTable[-2].Linkage.Flink;
LABEL_16:
    LODWORD(v12) = (_DWORD)Buf2;
  }
  else
  {
    v28 = a5;
  }
  result = (((unsigned int)v67 & *(_DWORD *)(v16 + 8)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(result + v16));
  if ( NextHopInFwdCacheOrRouteTable )
  {
    v30 = NextHopInFwdCacheOrRouteTable[6];
    v31 = 0;
    v61 = v30;
    goto LABEL_19;
  }
  v30 = v61;
  result = IppFindNextHopInFwdCacheOrRouteTable(a2, a3, v68, (_DWORD)v12, v61);
  NextHopInFwdCacheOrRouteTable = (unsigned int *)result;
  if ( !result )
    goto LABEL_57;
  if ( *(_DWORD *)result == 1634496585 )
  {
    v41 = *(_QWORD *)(result + 32);
    v42 = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v41 + 20) == 48 )
      v43 = v42 % 0x30;
    else
      v43 = v42 % *(_DWORD *)(v41 + 20);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v41 + *(_DWORD *)(v41 + 16) * v43),
               2 * v28 - 2);
    if ( (result & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2 * v28 - 2);
    v30 = NextHopInFwdCacheOrRouteTable[6];
    v31 = 0;
    v61 = v30;
    goto LABEL_19;
  }
  if ( (*(_BYTE *)(a3 + 400) & 0x10) != 0
    && (result = *(_QWORD *)(a2 + 40), *(_BYTE *)(result + 19717))
    && v61 == 1
    && v28 > 1 )
  {
    v31 = 1;
  }
  else
  {
LABEL_57:
    v31 = 0;
  }
  if ( *(_DWORD *)(a3 + 424) || *(_DWORD *)(a3 + 432) && v61 == 3 )
  {
    v55 = (unsigned int)(v61 - 1) > 3 ? 1 : v61;
    result = IppCreateLocalAddress(
               a1,
               (_DWORD)v12,
               v55,
               a3,
               17,
               -1,
               -1,
               8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
               0LL,
               0,
               0);
    v65 = result;
    v56 = result;
    if ( result )
    {
      if ( NextHopInFwdCacheOrRouteTable )
      {
        result = *(unsigned int *)result;
        if ( (_DWORD)result == 1634496585 )
        {
          result = CarAcquireCacheAwareReference(*(_QWORD *)(v56 + 32), v28 - 1);
        }
        else if ( (_DWORD)result == 1701736521 )
        {
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 4), v28 - 1);
        }
      }
      else
      {
        NextHopInFwdCacheOrRouteTable = (unsigned int *)result;
      }
    }
  }
  if ( NextHopInFwdCacheOrRouteTable && !v31 )
  {
    result = *NextHopInFwdCacheOrRouteTable;
    if ( (_DWORD)result == 1634496585 )
    {
      v57 = *((_QWORD *)NextHopInFwdCacheOrRouteTable + 4);
      result = _InterlockedExchangeAdd64(
                 (volatile signed __int64 *)(*(_QWORD *)v57
                                           + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                          * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
                 2 * a5 - 2);
      if ( (result & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 2 * a5 - 2);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = (unsigned int)_InterlockedExchangeAdd(
                               (volatile signed __int32 *)NextHopInFwdCacheOrRouteTable + 1,
                               v28 - 1);
    }
  }
LABEL_19:
  while ( 1 )
  {
    v32 = *a4;
    if ( !*a4 )
      return result;
    result = *(_QWORD *)v32;
    *a4 = *(_QWORD *)v32;
    *(_QWORD *)v32 = 0LL;
    if ( a4[1] == v32 )
      a4[1] = (__int64)a4;
    if ( !v32 )
      return result;
    v33 = ++v62;
    if ( v31 )
    {
      v58 = *(const void **)(v32 + 256);
      if ( v33 > 1 )
      {
        if ( v74 )
        {
          NextHopInFwdCacheOrRouteTable = (unsigned int *)IppFindNextHopInFwdCacheOrRouteTable(
                                                            a2,
                                                            a3,
                                                            *(_QWORD *)(v32 + 256),
                                                            *(_QWORD *)(v32 + 240),
                                                            v30);
        }
        else if ( NextHopInFwdCacheOrRouteTable )
        {
          if ( *NextHopInFwdCacheOrRouteTable == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)NextHopInFwdCacheOrRouteTable + 4), 1LL);
          }
          else if ( *NextHopInFwdCacheOrRouteTable == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)NextHopInFwdCacheOrRouteTable + 1);
          }
        }
      }
      if ( *a4 )
        v74 = memcmp(*(const void **)(*a4 + 256), v58, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
    }
    v34 = (unsigned int *)v65;
    *(_QWORD *)(v32 + 208) = NextHopInFwdCacheOrRouteTable;
    v35 = *(_BYTE *)(v32 + 176);
    *(_DWORD *)(v32 + 248) = v30;
    v36 = v35 & 0x7F | (NextHopInFwdCacheOrRouteTable != 0LL ? 0x80 : 0);
    *(_BYTE *)(v32 + 176) = v36;
    if ( v34 && v34 == NextHopInFwdCacheOrRouteTable )
      v37 = 4;
    else
      v37 = 0;
    *(_BYTE *)(v32 + 176) = v37 | v36 & 0xFB;
    if ( v30 != 3 )
    {
      if ( v30 == 4 )
        ++v64[12];
      goto LABEL_29;
    }
    if ( *(_DWORD *)(a1 + 19688) != 2 )
      goto LABEL_67;
    v44 = v64;
    ++v64[8];
    v44[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 24LL);
    if ( (*(_BYTE *)(a3 + 402) & 8) != 0
      && (v59 = IppForwardMulticastPackets(a3, v32, a7), !NextHopInFwdCacheOrRouteTable && v59) )
    {
      result = IppCompleteAndFreePacketList(v32, 0LL);
    }
    else
    {
LABEL_29:
      if ( v34 && v34 != NextHopInFwdCacheOrRouteTable )
        IppReceivePacketForPromiscuousListener(v32, v34, a6);
      if ( !NextHopInFwdCacheOrRouteTable )
      {
        if ( (*(_BYTE *)(a3 + 400) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v32 + 8) + 136LL) & 0x40000000) == 0
          && v30 == 1 )
        {
          v45 = 7;
          ++v64[2];
        }
        else
        {
          v45 = 2;
        }
        v60 = v45;
LABEL_84:
        if ( v45 == 257 )
          goto LABEL_70;
        goto LABEL_68;
      }
      if ( *NextHopInFwdCacheOrRouteTable == 1701736521 || *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1) != a3 )
      {
        if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          if ( (unsigned __int8)IppForwardLayer2Packets(
                                  a1,
                                  a3,
                                  *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                                  v32,
                                  (__int64)NextHopInFwdCacheOrRouteTable,
                                  (__int64)&v60) )
            goto LABEL_33;
LABEL_80:
          v45 = v60;
          goto LABEL_84;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v32 + 8) + 136LL) & 0x40000000) == 0 && v30 == 1 )
        {
          if ( (unsigned __int8)IppForwardPackets(
                                  a1,
                                  a3,
                                  *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                                  v32,
                                  (__int64)NextHopInFwdCacheOrRouteTable,
                                  *(_BYTE *)(v32 + 304) != 0,
                                  (*(_BYTE *)(v32 + 177) & 0x10) != 0,
                                  (__int64)&v60) )
            goto LABEL_33;
          goto LABEL_80;
        }
LABEL_67:
        v45 = 2;
        v60 = 2;
LABEL_68:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v45, v32, 0LL) )
          IppSendErrorListForDiscardReason(0, (char *)a1, (_QWORD *)v32, v45, 0);
LABEL_70:
        v66 = 0LL;
        v46 = &v66;
        do
        {
          v47 = *(__int64 **)(v32 + 8);
          v48 = *(_QWORD *)v32;
          if ( v47 )
          {
            *v46 = (__int64)v47;
            v46 = v47;
          }
          result = IppFreePacket(v32);
          v32 = v48;
        }
        while ( v48 );
        v30 = v61;
        if ( v66 )
          result = NetioDereferenceNetBufferListChain(v66, 0LL);
      }
      else
      {
LABEL_33:
        if ( *(_DWORD *)(v32 + 248) != 1 )
          goto LABEL_36;
        v38 = *(_BYTE *)(a3 + 459);
        v39 = *(_BYTE *)(*((unsigned __int8 *)&unk_1C020199D + 16 * (*(_WORD *)(a1 + 28) & 1)) + *(_QWORD *)(v32 + 272)) & 0x1F;
        if ( v39 >= v38 || !v39 )
          goto LABEL_36;
        v49 = *(_DWORD **)(v32 + 208);
        if ( *v49 != 1634496585 )
          goto LABEL_93;
        v50 = v49[40];
        v51 = *(char **)(v32 + 240);
        v52 = *(char **)(v32 + 256);
        if ( v50 > 8 )
        {
          while ( 1 )
          {
            v53 = *v52++;
            v54 = *v51++;
            if ( v53 != v54 )
              break;
            v50 -= 8;
            if ( v50 <= 8 )
              goto LABEL_90;
          }
LABEL_93:
          *(_BYTE *)(a3 + 459) = v39;
          goto LABEL_36;
        }
LABEL_90:
        if ( v50 && (unsigned __int8)*v52 >> (8 - v50) != (unsigned __int8)*v51 >> (8 - v50) )
          goto LABEL_93;
        v39 = 31;
        if ( v38 > 0x1Fu )
          goto LABEL_93;
LABEL_36:
        if ( *NextHopInFwdCacheOrRouteTable == 1701736521 )
          v40 = a7;
        else
          v40 = a6;
        **(_QWORD **)(v40 + 8) = v32;
        if ( *NextHopInFwdCacheOrRouteTable == 1701736521 )
          result = a7;
        else
          result = a6;
        *(_QWORD *)(result + 8) = v32;
      }
    }
  }
}
