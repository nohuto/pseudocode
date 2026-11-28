/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C00365C0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     HasPrefix @ 0x1C0033660 (HasPrefix.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppDiscardReceivedPackets @ 0x1C0056630 (IppDiscardReceivedPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0071C28 (IppSendErrorListForDiscardReason.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0079674 (IppForwardPackets.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C014DAC4 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C014F26C (IppLogRouteLookupEvent.c)
 *     IppForwardLayer2Packets @ 0x1C0154F34 (IppForwardLayer2Packets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0155BC4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015603C (IppReceivePacketForPromiscuousListener.c)
 *     IppForwardMulticastPackets @ 0x1C0168568 (IppForwardMulticastPackets.c)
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
  __int64 v9; // rsi
  unsigned int *v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rax
  size_t v16; // rbp
  __int64 v17; // r12
  unsigned int v18; // ebx
  volatile signed __int32 *v19; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v20; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  ULONG_PTR Signature; // rbx
  __int64 v23; // r15
  __int64 v24; // rcx
  int v25; // ecx
  __int64 v26; // r8
  unsigned int v27; // r15d
  __int64 result; // rax
  unsigned int v29; // r13d
  bool v30; // r12
  __int64 v31; // r10
  __int64 v32; // rbx
  unsigned int v33; // eax
  char v34; // cl
  unsigned int *v35; // rsi
  char v36; // al
  char v37; // cl
  __int64 v38; // r15
  unsigned __int8 v39; // si
  unsigned __int8 v40; // r11
  __int64 v41; // rax
  __int64 v42; // rdi
  void *v43; // r12
  int v44; // eax
  int v45; // ecx
  __int64 v46; // rax
  int *v47; // rax
  int v48; // ebx
  char v49; // al
  unsigned int v50; // ebx
  __int64 v51; // rdx
  unsigned int v52; // esi
  __int64 *v53; // r15
  __int64 *v54; // rax
  __int64 v55; // rsi
  __int64 v56; // r8
  __int64 v57; // r9
  _DWORD *v58; // rax
  char v59; // cl
  int v60; // r8d
  __int64 v61; // rsi
  __int64 v62; // r8
  int v63; // esi
  __int64 v64; // rdx
  char v65; // bp
  __int64 v66; // rsi
  __int64 v67; // r8
  __int64 v68; // rcx
  const void *v69; // rsi
  __int64 NextHopInFwdCacheOrRouteTable; // rax
  int v71; // eax
  char v72; // al
  __int64 v73; // [rsp+20h] [rbp-108h]
  char v74; // [rsp+30h] [rbp-F8h]
  bool v75; // [rsp+60h] [rbp-C8h]
  int v76; // [rsp+64h] [rbp-C4h] BYREF
  __int64 v77; // [rsp+68h] [rbp-C0h]
  unsigned int v78; // [rsp+70h] [rbp-B8h]
  int v79; // [rsp+74h] [rbp-B4h] BYREF
  int v80; // [rsp+78h] [rbp-B0h]
  __int64 v81; // [rsp+80h] [rbp-A8h]
  unsigned int *v82; // [rsp+88h] [rbp-A0h] BYREF
  void *Buf2; // [rsp+90h] [rbp-98h]
  __int64 v84; // [rsp+98h] [rbp-90h]
  __int64 v85; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-60h] BYREF
  bool v92; // [rsp+148h] [rbp+20h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = (unsigned int)v7;
  v92 = 0;
  v75 = 0;
  v84 = 0LL;
  v11 = 0LL;
  v77 = *(_QWORD *)(a1 + 18208) + 192 * v7;
  v12 = *a4;
  v80 = 0;
  v86 = v9;
  v13 = *(_DWORD *)(v12 + 248);
  Buf2 = *(void **)(v12 + 240);
  v78 = v13;
  v14 = *(_QWORD *)(v12 + 256);
  v15 = *(_QWORD *)(a2 + 40);
  v81 = v14;
  v16 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL);
  v17 = a2 + 768;
  v18 = RtlCompute37Hash((unsigned int)g_37HashSeed, v14, v16) | 0x80000000;
  v19 = (volatile signed __int32 *)(a2 + 768 + (((*(_DWORD *)(a2 + 776) & (unsigned int)v9) + 1LL) << 6));
  _InterlockedIncrement(v19);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a2 + 768)) )
  {
    _InterlockedDecrement(v19);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 768), &LockHandle);
    _InterlockedIncrement(v19);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v20 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 1168);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1168), v18, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      Signature = NextEntryHashTable[-5].Signature;
      v23 = *(_QWORD *)(Signature + 16);
      if ( !memcmp(*(const void **)v23, Buf2, v16) )
      {
        v24 = *(_DWORD *)(v23 + 8) >> 28;
        if ( (unsigned int)v24 <= 1 )
          v25 = *(_DWORD *)(a3 + 8);
        else
          v25 = (unsigned int)v24 < 0xE ? *(_DWORD *)(a3 + 4 * v24 + 768) & 0xFFFFFFF : **(_DWORD **)a3;
        if ( (*(_DWORD *)(v23 + 8) & 0xFFFFFFF) == v25 && (*(_BYTE *)(Signature + 56) & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v20, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_46;
    }
    v26 = *(_QWORD *)(Signature + 32);
    v27 = a5;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            2 * a5) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2 * a5);
    v11 = (unsigned int *)NextEntryHashTable[-5].Signature;
  }
  else
  {
LABEL_46:
    v27 = a5;
  }
  result = (((unsigned int)v86 & *(_DWORD *)(v17 + 8)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(result + v17));
  if ( v11 )
  {
    v29 = v11[6];
    v30 = 0;
    v31 = a3;
    goto LABEL_15;
  }
  v42 = a3;
  v43 = Buf2;
  v79 = 0;
  v82 = 0LL;
  v44 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)(*(_QWORD *)a3 + 40LL) + 168LL))(Buf2, 1LL);
  v45 = v44 << 28;
  v46 = v44 & 0xF;
  if ( (unsigned int)v46 <= 1 )
  {
    v47 = (int *)(a3 + 8);
  }
  else if ( (unsigned int)v46 >= 0xE )
  {
    v47 = *(int **)a3;
  }
  else
  {
    v47 = (int *)(a3 + 4 * (v46 + 192));
  }
  v48 = *v47;
  v49 = *(_BYTE *)(a3 + 400);
  v29 = v78;
  v50 = v45 | v48 & 0xFFFFFFF;
  if ( (v49 & 0x50) != 0 && v78 == 1 )
  {
    v63 = v81;
    v64 = v81;
    if ( (v49 & 0x10) == 0 )
      v64 = 0LL;
    v65 = v78;
    result = IppFindNextHopInForwardPathSet(a2, v64, Buf2, v50, *(_DWORD *)(a3 + 984));
    v82 = (unsigned int *)result;
    v11 = (unsigned int *)result;
    if ( result )
    {
      if ( (dword_1C01E9F14 & 0x200) != 0 )
      {
        if ( (*(_BYTE *)(a3 + 400) & 0x10) == 0 )
          v63 = 0;
        result = IppLogRouteLookupEvent(
                   a2,
                   (unsigned int)"IppFindNextHopInForwardPathSet",
                   (_DWORD)Buf2,
                   v63,
                   0LL,
                   result,
                   0,
                   0,
                   0);
      }
      goto LABEL_81;
    }
    v42 = a3;
  }
  else
  {
    v65 = 0;
  }
  v59 = *(_BYTE *)(v42 + 400);
  if ( (v59 & 0x50) != 0 && v78 - 3 > 1 )
    v66 = 0LL;
  else
    v66 = v42;
  if ( (v59 & 0x10) != 0 )
    v60 = v81;
  else
    v60 = 0;
  result = IppFindNextHopAtDpc(
             a2,
             (_DWORD)Buf2,
             v60,
             v66,
             v50,
             *(_DWORD *)(v42 + 984),
             0LL,
             (__int64)&v82,
             (__int64)&v79,
             0LL);
  v11 = v82;
  if ( (dword_1C01E9F14 & 0x200) != 0 )
  {
    v74 = v66 != a3;
    v73 = v66;
    v61 = v81;
    result = IppLogRouteLookupEvent(
               a2,
               (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
               (_DWORD)v43,
               v81,
               v73,
               (__int64)v82,
               v74,
               v79,
               result);
  }
  else
  {
    v61 = v81;
  }
  if ( v11 && v65 )
  {
    if ( (*(_BYTE *)(a3 + 400) & 0x10) == 0 )
      v61 = 0LL;
    result = IppCreateForwardPath(a2, v61, v43, v50, *(_DWORD *)(a3 + 984), v11);
  }
LABEL_81:
  if ( v11 )
  {
    if ( *v11 == 1634496585 )
    {
      v62 = *((_QWORD *)v11 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v62
                                        + (unsigned int)(*(_DWORD *)(v62 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v62 + 20)))),
              2 * v27 - 2) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v62 + 24), 2 * v27 - 2);
      result = (__int64)v82;
      v30 = 0;
      v31 = a3;
      v29 = v82[6];
      goto LABEL_15;
    }
    v31 = a3;
    v92 = (*(_BYTE *)(a3 + 400) & 0x10) != 0 && v78 == 1 && v27 > 1;
  }
  else
  {
    v31 = a3;
  }
  if ( !*(_DWORD *)(v31 + 424) && (!*(_DWORD *)(v31 + 432) || v78 != 3) )
    goto LABEL_91;
  v67 = v78;
  if ( v78 - 1 > 3 )
    v67 = 1LL;
  result = IppCreateLocalAddress(a1, v43, v67);
  v84 = result;
  v68 = result;
  if ( result )
  {
    if ( v11 )
    {
      result = *(unsigned int *)result;
      if ( (_DWORD)result != 1634496585 )
      {
        v31 = a3;
        if ( (_DWORD)result == 1701736521 )
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 4), v27 - 1);
        goto LABEL_91;
      }
      result = CarAcquireCacheAwareReference(*(_QWORD *)(v68 + 32), v27 - 1);
    }
    else
    {
      v11 = (unsigned int *)result;
    }
  }
  v31 = a3;
LABEL_91:
  v30 = v92;
  if ( v11 && !v92 )
  {
    result = *v11;
    if ( (_DWORD)result == 1634496585 )
    {
      result = CarAcquireCacheAwareReference(*((_QWORD *)v11 + 4), v27 - 1);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v11 + 1, v27 - 1);
    }
  }
LABEL_15:
  while ( 1 )
  {
    v32 = *a4;
    if ( !*a4 )
      return result;
    *a4 = *(_QWORD *)v32;
    result = 0LL;
    *(_QWORD *)v32 = 0LL;
    if ( a4[1] == v32 )
      a4[1] = (__int64)a4;
    if ( !v32 )
      return result;
    v33 = ++v80;
    if ( v30 )
    {
      v69 = *(const void **)(v32 + 256);
      if ( v33 > 1 )
      {
        if ( v75 )
        {
          NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(
                                            a2,
                                            v31,
                                            *(_QWORD *)(v32 + 256),
                                            *(_QWORD *)(v32 + 240),
                                            v29);
          v31 = a3;
          v11 = (unsigned int *)NextHopInFwdCacheOrRouteTable;
        }
        else if ( v11 )
        {
          if ( *v11 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)v11 + 4), 1LL);
          }
          else if ( *v11 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v11 + 1);
          }
        }
      }
      if ( *a4 )
      {
        v71 = memcmp(*(const void **)(*a4 + 256), v69, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
        v31 = a3;
        v75 = v71 != 0;
      }
    }
    *(_QWORD *)(v32 + 208) = v11;
    if ( v11 )
      v34 = 0x80;
    else
      v34 = 0;
    v35 = (unsigned int *)v84;
    v36 = v34 | *(_BYTE *)(v32 + 176) & 0x7F;
    *(_DWORD *)(v32 + 248) = v29;
    *(_BYTE *)(v32 + 176) = v36;
    if ( v35 && v35 == v11 )
      v37 = 4;
    else
      v37 = 0;
    *(_BYTE *)(v32 + 176) = v37 | v36 & 0xFB;
    if ( v29 != 3 )
    {
      v38 = v77;
      if ( v29 == 4 )
        ++*(_QWORD *)(v77 + 96);
      goto LABEL_27;
    }
    if ( *(_DWORD *)(a1 + 17600) != 2 )
      goto LABEL_53;
    v51 = v77;
    ++*(_QWORD *)(v77 + 64);
    *(_QWORD *)(v51 + 72) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 24LL);
    if ( (*(_BYTE *)(v31 + 402) & 8) == 0 )
    {
      v38 = v51;
      goto LABEL_27;
    }
    v72 = IppForwardMulticastPackets(v31, v32, a7);
    if ( v11 || !v72 )
    {
      v31 = a3;
      v38 = v77;
LABEL_27:
      if ( v35 && v35 != v11 )
      {
        IppReceivePacketForPromiscuousListener(v32, v35, a6);
        v31 = a3;
      }
      if ( !v11 )
      {
        if ( (*(_BYTE *)(v31 + 400) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v32 + 8) + 136LL) & 0x40000000) == 0
          && v29 == 1 )
        {
          ++*(_QWORD *)(v38 + 16);
          v52 = 7;
        }
        else
        {
          v52 = 2;
        }
        v76 = v52;
LABEL_65:
        if ( v52 == 257 )
          goto LABEL_56;
        goto LABEL_54;
      }
      if ( *v11 == 1701736521 || *((_QWORD *)v11 + 1) != v31 )
      {
        if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          if ( (unsigned __int8)IppForwardLayer2Packets(a1, v31, *((_QWORD *)v11 + 1), v32, (__int64)v11, (__int64)&v76) )
          {
LABEL_159:
            v31 = a3;
            goto LABEL_31;
          }
          goto LABEL_64;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v32 + 8) + 136LL) & 0x40000000) == 0 && v29 == 1 )
        {
          if ( (unsigned __int8)IppForwardPackets(
                                  a1,
                                  v31,
                                  *((_QWORD *)v11 + 1),
                                  v32,
                                  (__int64)v11,
                                  *(_BYTE *)(v32 + 304) != 0,
                                  (*(_BYTE *)(v32 + 177) & 0x10) != 0,
                                  (__int64)&v76) )
            goto LABEL_159;
LABEL_64:
          v52 = v76;
          goto LABEL_65;
        }
LABEL_53:
        v52 = 2;
        v76 = 2;
LABEL_54:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v52, v32, 0LL) )
          IppSendErrorListForDiscardReason(0, a1, v32, v52, 0);
LABEL_56:
        v53 = &v85;
        v85 = 0LL;
        do
        {
          v54 = *(__int64 **)(v32 + 8);
          v55 = *(_QWORD *)v32;
          if ( v54 )
          {
            *v53 = (__int64)v54;
            v53 = v54;
          }
          result = IppFreePacket(v32);
          v32 = v55;
        }
        while ( v55 );
        v31 = a3;
        if ( v85 )
        {
          result = NetioDereferenceNetBufferListChain(v85, 0LL, v56, v57);
          v31 = a3;
        }
      }
      else
      {
LABEL_31:
        if ( *(_DWORD *)(v32 + 248) != 1 )
          goto LABEL_34;
        v39 = *(_BYTE *)(v31 + 459);
        v40 = *(_BYTE *)((unsigned __int8)byte_1C01E4AED[16 * (*(_WORD *)(a1 + 28) & 1)] + *(_QWORD *)(v32 + 272)) & 0x1F;
        if ( v40 >= v39 || !v40 )
          goto LABEL_34;
        v58 = *(_DWORD **)(v32 + 208);
        if ( *v58 == 1634496585 )
        {
          if ( HasPrefix(*(char **)(v32 + 256), *(char **)(v32 + 240), v58[39]) )
          {
            v40 = 31;
            if ( v39 <= 0x1Fu )
              goto LABEL_34;
          }
          v31 = a3;
        }
        *(_BYTE *)(v31 + 459) = v40;
LABEL_34:
        if ( *v11 == 1701736521 )
          v41 = a7;
        else
          v41 = a6;
        **(_QWORD **)(v41 + 8) = v32;
        if ( *v11 == 1701736521 )
          result = a7;
        else
          result = a6;
        v31 = a3;
        *(_QWORD *)(result + 8) = v32;
      }
    }
    else
    {
      result = IppCompleteAndFreePacketList(v32, 0LL);
      v31 = a3;
    }
  }
}
