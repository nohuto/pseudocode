/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C00766A0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0076EEC (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppDiscardReceivedPackets @ 0x1C0079F84 (IppDiscardReceivedPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C007BBC8 (IppSendErrorListForDiscardReason.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C00C0B90 (IppReceivePacketForPromiscuousListener.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     IppForwardLayer2Packets @ 0x1C0182C00 (IppForwardLayer2Packets.c)
 *     IppForwardMulticastPackets @ 0x1C0192F64 (IppForwardMulticastPackets.c)
 */

void __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v11; // rdi
  __int64 v12; // rax
  void *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 v16; // r14
  int v17; // eax
  __int64 v18; // r13
  __int64 v19; // rbp
  unsigned int v20; // ebx
  volatile signed __int32 *v21; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbp
  size_t v23; // r15
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v25; // r14
  __int64 v26; // rcx
  int v27; // ecx
  _LIST_ENTRY *v28; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ebx
  int v32; // r14d
  bool v33; // dl
  __int64 v34; // r13
  __int64 v35; // rbx
  unsigned int v36; // eax
  _DWORD *v37; // rbp
  char v38; // al
  char v39; // cl
  char v40; // al
  unsigned __int8 v41; // r10
  unsigned __int8 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 NextHopInFwdCacheOrRouteTable; // rax
  __int64 v46; // r8
  _QWORD *v47; // rdx
  int v48; // ebp
  __int64 *v49; // r14
  __int64 *v50; // rax
  __int64 v51; // rbp
  _DWORD *v52; // rax
  unsigned int v53; // edx
  char *v54; // r11
  char *v55; // r8
  char v56; // cl
  char v57; // al
  int v58; // r8d
  _DWORD *LocalAddress; // rax
  _DWORD *v60; // rcx
  int v61; // eax
  const void *v62; // rbp
  char v63; // al
  bool v64; // [rsp+60h] [rbp-B8h]
  int v65; // [rsp+64h] [rbp-B4h] BYREF
  int v66; // [rsp+68h] [rbp-B0h]
  int v67; // [rsp+6Ch] [rbp-ACh]
  void *Buf2; // [rsp+70h] [rbp-A8h]
  _QWORD *v69; // [rsp+78h] [rbp-A0h]
  _DWORD *v70; // [rsp+80h] [rbp-98h]
  __int64 v71; // [rsp+88h] [rbp-90h] BYREF
  __int64 v72; // [rsp+90h] [rbp-88h]
  __int64 v73; // [rsp+98h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-60h] BYREF
  bool v79; // [rsp+138h] [rbp+20h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (unsigned int)v7;
  v79 = 0;
  v64 = 0;
  v70 = 0LL;
  v11 = 0LL;
  v69 = (_QWORD *)(*(_QWORD *)(a1 + 18216) + 192 * v7);
  v12 = *a4;
  v67 = 0;
  v72 = v8;
  v13 = *(void **)(v12 + 240);
  v14 = *(_QWORD *)(v12 + 256);
  v66 = *(_DWORD *)(v12 + 248);
  v15 = *(_QWORD *)(a2 + 40);
  Buf2 = v13;
  v73 = v14;
  v16 = *(_WORD *)(*(_QWORD *)(v15 + 16) + 6LL);
  Context.Signature = 0LL;
  v17 = RtlCompute37Hash((unsigned int)g_37HashSeed, v14, *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL));
  v18 = a2 + 768;
  v19 = (unsigned int)v8 & *(_DWORD *)(a2 + 776);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v20 = v17 | 0x80000000;
  v21 = (volatile signed __int32 *)(v18 + ((v19 + 1) << 6));
  _InterlockedIncrement(v21);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
  {
    _InterlockedDecrement(v21);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &LockHandle);
    _InterlockedIncrement(v21);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1168), v20, &Context);
  if ( NextEntryHashTable )
  {
    v23 = v16;
    while ( 1 )
    {
      Flink = NextEntryHashTable[-2].Linkage.Flink;
      v25 = Flink[1].Flink;
      if ( !memcmp(v25->Flink, Buf2, v23) )
      {
        v26 = LODWORD(v25->Blink) >> 28;
        if ( (unsigned int)v26 <= 1 )
          v27 = *(_DWORD *)(a3 + 8);
        else
          v27 = (unsigned int)v26 < 0xE ? *(_DWORD *)(a3 + 4 * v26 + 768) & 0xFFFFFFF : **(_DWORD **)a3;
        if ( ((__int64)v25->Blink & 0xFFFFFFF) == v27 && ((__int64)Flink[3].Blink & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1168), &Context);
      if ( !NextEntryHashTable )
      {
        v31 = a5;
        goto LABEL_16;
      }
    }
    v28 = Flink[2].Flink;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( HIDWORD(v28[1].Flink) == 48 )
      v30 = LockArray_high % 0x30;
    else
      v30 = LockArray_high % HIDWORD(v28[1].Flink);
    v31 = a5;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)((char *)v28->Flink + LODWORD(v28[1].Flink) * v30),
            2 * a5) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v28[1].Blink, 2 * a5);
    v11 = (__int64)NextEntryHashTable[-2].Linkage.Flink;
LABEL_16:
    LODWORD(v13) = (_DWORD)Buf2;
  }
  else
  {
    v31 = a5;
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v72 & *(_DWORD *)(v18 + 8)) + 1LL) << 6) + v18));
  if ( v11 )
  {
    v32 = *(_DWORD *)(v11 + 24);
    v33 = 0;
    v34 = a1;
    v66 = v32;
    goto LABEL_19;
  }
  v32 = v66;
  NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(a2, a3, v73, (_DWORD)v13, v66);
  v11 = NextHopInFwdCacheOrRouteTable;
  if ( NextHopInFwdCacheOrRouteTable )
  {
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      v46 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v46
                                        + (unsigned int)(*(_DWORD *)(v46 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v46 + 20)))),
              2 * v31 - 2) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 24), 2 * v31 - 2);
      v32 = *(_DWORD *)(NextHopInFwdCacheOrRouteTable + 24);
      v33 = 0;
      v34 = a1;
      v66 = v32;
      goto LABEL_19;
    }
    v79 = (*(_BYTE *)(a3 + 400) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 17621LL) && v66 == 1 && v31 > 1;
  }
  if ( *(_DWORD *)(a3 + 424) || *(_DWORD *)(a3 + 432) && v66 == 3 )
  {
    if ( (unsigned int)(v66 - 1) > 3 )
      v58 = 1;
    else
      v58 = v66;
    v34 = a1;
    LocalAddress = (_DWORD *)IppCreateLocalAddress(
                               a1,
                               (_DWORD)v13,
                               v58,
                               a3,
                               17,
                               -1,
                               -1,
                               8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                               0LL,
                               0,
                               0);
    v70 = LocalAddress;
    v60 = LocalAddress;
    if ( LocalAddress )
    {
      if ( v11 )
      {
        v61 = *LocalAddress;
        if ( v61 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*((_QWORD *)v60 + 4), v31 - 1);
        }
        else if ( v61 == 1701736521 )
        {
          _InterlockedExchangeAdd(v60 + 1, v31 - 1);
        }
      }
      else
      {
        v11 = (__int64)LocalAddress;
      }
    }
  }
  else
  {
    v34 = a1;
  }
  v33 = v79;
  if ( v11 && !v79 )
  {
    if ( *(_DWORD *)v11 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), a5 - 1);
      v33 = v79;
    }
    else if ( *(_DWORD *)v11 == 1701736521 )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 4), v31 - 1);
    }
  }
LABEL_19:
  while ( 1 )
  {
    v35 = *a4;
    if ( !*a4 )
      break;
    *a4 = *(_QWORD *)v35;
    *(_QWORD *)v35 = 0LL;
    if ( a4[1] == v35 )
      a4[1] = (__int64)a4;
    if ( !v35 )
      break;
    v36 = ++v67;
    if ( v33 )
    {
      v62 = *(const void **)(v35 + 256);
      if ( v36 > 1 )
      {
        if ( v64 )
        {
          v11 = IppFindNextHopInFwdCacheOrRouteTable(a2, a3, *(_QWORD *)(v35 + 256), *(_QWORD *)(v35 + 240), v32);
        }
        else if ( v11 )
        {
          if ( *(_DWORD *)v11 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1);
          }
          else if ( *(_DWORD *)v11 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
          }
        }
      }
      if ( *a4 )
        v64 = memcmp(*(const void **)(*a4 + 256), v62, *(unsigned __int16 *)(*(_QWORD *)(v34 + 16) + 6LL)) != 0;
    }
    v37 = v70;
    *(_QWORD *)(v35 + 208) = v11;
    v38 = *(_BYTE *)(v35 + 176);
    *(_DWORD *)(v35 + 248) = v32;
    v39 = v38 & 0x7F | (v11 != 0 ? 0x80 : 0);
    if ( v37 && v37 == (_DWORD *)v11 )
      v40 = 4;
    else
      v40 = 0;
    *(_BYTE *)(v35 + 176) = v40 | v39 & 0xFB;
    if ( v32 != 3 )
    {
      if ( v32 == 4 )
        ++v69[12];
      goto LABEL_29;
    }
    if ( *(_DWORD *)(v34 + 17592) != 2 )
      goto LABEL_53;
    v47 = v69;
    ++v69[8];
    v47[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL) + 24LL);
    if ( (*(_BYTE *)(a3 + 402) & 8) != 0 && (v63 = IppForwardMulticastPackets(a3, v35, a7), !v11 && v63) )
    {
      IppCompleteAndFreePacketList(v35, 0);
      v33 = v79;
    }
    else
    {
LABEL_29:
      if ( v37 && v37 != (_DWORD *)v11 )
        IppReceivePacketForPromiscuousListener(v35, v37, a6);
      if ( !v11 )
      {
        if ( (*(_BYTE *)(a3 + 400) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v35 + 8) + 136LL) & 0x40000000) == 0
          && v32 == 1 )
        {
          v48 = 7;
          ++v69[2];
        }
        else
        {
          v48 = 2;
        }
        v65 = v48;
LABEL_79:
        if ( v48 == 257 )
          goto LABEL_56;
        goto LABEL_54;
      }
      if ( *(_DWORD *)v11 == 1701736521 || *(_QWORD *)(v11 + 8) != a3 )
      {
        if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          if ( (unsigned __int8)IppForwardLayer2Packets(v34, a3, *(_QWORD *)(v11 + 8), v35, v11, (__int64)&v65) )
            goto LABEL_33;
LABEL_78:
          v48 = v65;
          goto LABEL_79;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 8) + 136LL) & 0x40000000) == 0 && v32 == 1 )
        {
          if ( IppForwardPackets(
                 v34,
                 a3,
                 *(_QWORD *)(v11 + 8),
                 v35,
                 v11,
                 *(_BYTE *)(v35 + 304) != 0,
                 (*(_BYTE *)(v35 + 177) & 0x10) != 0,
                 &v65) )
          {
            goto LABEL_33;
          }
          goto LABEL_78;
        }
LABEL_53:
        v48 = 2;
        v65 = 2;
LABEL_54:
        if ( !(unsigned int)IppDiscardReceivedPackets(v34, v48, v35, 0) )
          IppSendErrorListForDiscardReason(0, v34, v35, v48, 0);
LABEL_56:
        v71 = 0LL;
        v49 = &v71;
        do
        {
          v50 = *(__int64 **)(v35 + 8);
          v51 = *(_QWORD *)v35;
          if ( v50 )
          {
            *v49 = (__int64)v50;
            v49 = v50;
          }
          IppFreePacket(v35);
          v35 = v51;
        }
        while ( v51 );
        v32 = v66;
        v33 = v79;
        if ( v71 )
        {
          NetioDereferenceNetBufferListChain(v71, 0LL);
          v33 = v79;
        }
      }
      else
      {
LABEL_33:
        if ( *(_DWORD *)(v35 + 248) != 1 )
          goto LABEL_36;
        v41 = *(_BYTE *)(a3 + 459);
        v42 = *(_BYTE *)((unsigned __int8)byte_1C02058ED[16 * (*(_WORD *)(v34 + 28) & 1)] + *(_QWORD *)(v35 + 272)) & 0x1F;
        if ( v42 >= v41 || !v42 )
          goto LABEL_36;
        v52 = *(_DWORD **)(v35 + 208);
        if ( *v52 != 1634496585 )
          goto LABEL_88;
        v53 = v52[39];
        v54 = *(char **)(v35 + 240);
        v55 = *(char **)(v35 + 256);
        if ( v53 > 8 )
        {
          while ( 1 )
          {
            v56 = *v55++;
            v57 = *v54++;
            if ( v56 != v57 )
              break;
            v53 -= 8;
            if ( v53 <= 8 )
              goto LABEL_85;
          }
LABEL_88:
          *(_BYTE *)(a3 + 459) = v42;
          goto LABEL_36;
        }
LABEL_85:
        if ( v53 && (unsigned __int8)*v55 >> (8 - v53) != (unsigned __int8)*v54 >> (8 - v53) )
          goto LABEL_88;
        v42 = 31;
        if ( v41 > 0x1Fu )
          goto LABEL_88;
LABEL_36:
        if ( *(_DWORD *)v11 == 1701736521 )
          v43 = a7;
        else
          v43 = a6;
        **(_QWORD **)(v43 + 8) = v35;
        if ( *(_DWORD *)v11 == 1701736521 )
          v44 = a7;
        else
          v44 = a6;
        v33 = v79;
        *(_QWORD *)(v44 + 8) = v35;
      }
    }
  }
}
