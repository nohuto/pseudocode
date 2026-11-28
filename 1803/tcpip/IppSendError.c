/*
 * XREFs of IppSendError @ 0x1C0071D10
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C0071C28 (IppSendErrorListForDiscardReason.c)
 *     IppSendErrorList @ 0x1C015E210 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReceiveFragment @ 0x1C0180B8C (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C0189070 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C01891B0 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C0189FAC (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppFindNextHopAndSource @ 0x1C008DA3C (IppFindNextHopAndSource.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5, int a6, char a7)
{
  volatile signed __int64 *v10; // rsi
  __int64 v11; // r13
  __int64 v12; // r15
  bool v13; // r14
  int v14; // r15d
  int v15; // r11d
  int NextHopAndSource; // edx
  __int64 v17; // rbx
  _DWORD *v18; // rax
  signed __int64 v19; // rcx
  signed __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  signed __int64 v23; // r9
  volatile signed __int64 v24; // rsi
  signed __int64 v25; // r14
  unsigned int v26; // r12d
  __int64 v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rsi
  ULONG_PTR v32; // rcx
  int v33; // r8d
  int v34; // edx
  bool v35; // r15
  unsigned __int64 v36; // r12
  __int64 v37; // r14
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  int v42; // ecx
  bool v43; // zf
  ULONG v44; // r12d
  struct _NET_BUFFER *v45; // rbx
  unsigned int DataLength; // ecx
  _BYTE *v47; // rax
  int v48; // edx
  ULONG v49; // eax
  ULONG v50; // ecx
  int v51; // ebx
  __int64 v52; // r14
  __int64 v53; // rax
  _BYTE *v54; // rsi
  PNET_BUFFER v55; // r13
  PMDL MdlChain; // rcx
  __int64 DataOffset; // rdx
  int *v58; // rcx
  int ScopeId; // eax
  char *DataBuffer; // rax
  char v61; // cl
  char v62; // al
  __int64 v63; // rcx
  int v64; // r10d
  __int64 v65; // rax
  int v66; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v69; // [rsp+61h] [rbp-9Fh]
  size_t Size; // [rsp+68h] [rbp-98h]
  unsigned int Sizea; // [rsp+68h] [rbp-98h]
  unsigned int v74; // [rsp+74h] [rbp-8Ch]
  volatile signed __int64 *v75; // [rsp+78h] [rbp-88h]
  char v77[8]; // [rsp+90h] [rbp-70h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h]
  char v80[8]; // [rsp+A8h] [rbp-58h] BYREF
  void *Buf2; // [rsp+B0h] [rbp-50h]
  volatile signed __int64 v82; // [rsp+B8h] [rbp-48h]
  __int64 v83; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v86[28]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v89; // [rsp+200h] [rbp+100h] BYREF
  char Storage[24]; // [rsp+208h] [rbp+108h] BYREF

  memset(v86, 0, sizeof(v86));
  v10 = 0LL;
  v11 = *(_QWORD *)(a3 + 8);
  v12 = 0LL;
  v74 = 0;
  BYTE1(v86[27]) = a5;
  LOBYTE(v86[27]) = a4;
  HIDWORD(v86[27]) = a6;
  NetBuffer = *(PNET_BUFFER *)(v11 + 8);
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_99;
  v13 = 0;
  v89 = 0LL;
  if ( (*(_BYTE *)(a3 + 177) & 0x40) == 0 )
    LODWORD(v10) = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v11, (unsigned int)v10, 0LL);
  v66 = 0;
  if ( (*(int (__fastcall **)(PNET_BUFFER, __int64, _QWORD))(a2 + 264))(NetBuffer, 1LL, 0LL) >= 0
    && (v69 == 1 || v69 == 58)
    && NetBuffer->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(NetBuffer, 8u, &v89, 4u, 0);
    if ( DataBuffer )
    {
      v61 = *DataBuffer;
      if ( v69 == 1 )
        v13 = (unsigned __int8)(v61 - 3) <= 2u || (unsigned __int8)(v61 - 11) <= 1u;
      else
        v13 = v61 >= 0;
    }
  }
  if ( (_DWORD)v10 )
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), (unsigned int)v10);
  if ( v13 )
  {
    v10 = 0LL;
LABEL_99:
    v15 = 9;
    NextHopAndSource = -1073741285;
LABEL_100:
    *(_DWORD *)(v11 + 140) = -1073741285;
LABEL_62:
    v14 = a2;
    goto LABEL_13;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v11 + 136) & 0x40000000) != 0) )
  {
    v10 = 0LL;
    *(_DWORD *)(v11 + 140) = -1073741285;
    v14 = a2;
    v15 = 10;
    NextHopAndSource = -1073741285;
    goto LABEL_13;
  }
  v86[20] = *(_QWORD *)(a3 + 256);
  v18 = *(_DWORD **)(a3 + 208);
  if ( v18 && *v18 == 1634496585 && v18[6] == 1 )
    v12 = *(_QWORD *)(a3 + 208);
  v10 = *(volatile signed __int64 **)(*(_QWORD *)(a3 + 216) + 8LL);
  v75 = v10;
  v19 = *((_QWORD *)v10 + 63);
  do
  {
    LODWORD(Size) = v19;
    v20 = v19;
    if ( HIDWORD(v19) < 0x64 )
    {
      v22 = HIDWORD(v19) + 1;
    }
    else
    {
      v21 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v22 = HIDWORD(v19);
      LODWORD(Size) = (v21 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v21) >> 1)) >> 8;
      if ( (_DWORD)v19 != (_DWORD)Size )
        v22 = 1;
    }
    HIDWORD(Size) = v22;
    v23 = v19;
    v19 = _InterlockedCompareExchange64(v10 + 63, Size, v19);
  }
  while ( v20 != v19 );
  if ( v23 == Size )
  {
    v15 = 11;
LABEL_30:
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v11 + 140) = -1073741285;
    v14 = a2;
    goto LABEL_13;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(a2 + 176))(v86[20]) )
  {
    v15 = 13;
    goto LABEL_30;
  }
  if ( v12 && v10 != *(volatile signed __int64 **)(v12 + 8) )
    v12 = 0LL;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*v10 + 40) + 168LL))(v86[20]);
  v24 = *v10;
  Buf2 = (void *)v86[20];
  v82 = v24;
  Sizea = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6LL);
  v25 = v24 + 768;
  v26 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v86[20],
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6LL)) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
  v28 = (unsigned int)v27 & *(_DWORD *)(v24 + 776);
  v79 = v27;
  v29 = (v28 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v29 + v25), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v29 + v25));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v29 + v25), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 400), v26, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 400), &Context) )
  {
    p_Signature = &i[-5].Signature;
    if ( memcmp(i[-4].Linkage.Blink, Buf2, Sizea) )
      continue;
    v32 = *p_Signature;
    v33 = *((_DWORD *)p_Signature + 6);
    v34 = *(_DWORD *)(v82 + 20);
    if ( (*((_BYTE *)p_Signature + 41) & 2) != 0 )
      continue;
    if ( v12 )
    {
      if ( v12 != v32 )
        continue;
    }
    else if ( (p_Signature[5] & 1) != 0 && v34 == v33
           || v75 != *(volatile signed __int64 **)(*p_Signature + 8)
           || (*(_BYTE *)(v32 + 56) & 1) != 0 )
    {
      continue;
    }
    if ( v34 == v33 )
    {
      _InterlockedAdd((volatile signed __int32 *)p_Signature + 34, 1u);
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      goto LABEL_45;
    }
  }
  p_Signature = 0LL;
LABEL_45:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v79 & *(_DWORD *)(v25 + 8)) + 1LL) << 6) + v25));
  KeLowerIrql(NewIrql);
  v86[4] = p_Signature;
  if ( !p_Signature )
  {
    v10 = v75;
    ScopeId = IppGetScopeId(v75, v86[20]);
    NextHopAndSource = IppFindNextHopAndSource(
                         *v10,
                         (_DWORD)v10,
                         v86[20],
                         ScopeId,
                         v12,
                         0,
                         (__int64)&v83,
                         (__int64)&v84,
                         0LL,
                         (__int64)v77);
    if ( NextHopAndSource >= 0 )
    {
      v86[5] = v83;
      v86[16] = v84;
      goto LABEL_68;
    }
    v15 = 13;
    goto LABEL_100;
  }
  v35 = 0;
  v36 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v37 = **(_QWORD **)(*p_Signature + 8) + 768LL;
  NewIrqla = KfRaiseIrql(2u);
  LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
  v39 = (unsigned int)v38 & *(_DWORD *)(v37 + 8);
  v79 = v38;
  v40 = (v39 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v40 + v37), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v37) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v40 + v37));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v37, &v88);
    _InterlockedAdd((volatile signed __int32 *)(v40 + v37), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
  }
  v41 = p_Signature[28];
  if ( v41 )
  {
    if ( *(_DWORD *)v41 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v41 + 32), 1LL);
    }
    else if ( *(_DWORD *)v41 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v41 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v79 & *(_DWORD *)(v37 + 8)) + 1LL) << 6) + v37));
  KeLowerIrql(NewIrqla);
  if ( v41 )
  {
    v35 = *(_DWORD *)v41 == 1634496585;
    if ( *(_DWORD *)v41 == 1634496585 )
    {
      IppDereferenceLocalAddress(v41);
    }
    else if ( *(_DWORD *)v41 == 1701736521 )
    {
      v42 = *(_DWORD *)(v41 + 4);
      if ( v42 == 2 )
      {
        v42 = 2;
        if ( (*(_BYTE *)(v41 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v41 + 8) + 308LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 336LL) + 56LL), 1u);
          v42 = *(_DWORD *)(v41 + 4);
        }
      }
      if ( v42 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v41);
    }
  }
  if ( (unsigned int)(v36 - *((_DWORD *)p_Signature + 36)) <= 1 && !v35 )
  {
    v10 = v75;
    v15 = 12;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v11 + 140) = -1073741285;
    goto LABEL_62;
  }
  *((_DWORD *)p_Signature + 36) = v36;
  v10 = v75;
LABEL_68:
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
  {
    v44 = 0;
  }
  else
  {
    NetioRetreatNetBufferList(v11, *(unsigned int *)(a3 + 48), 0LL);
    v44 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
  }
  v14 = a2;
  v45 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  if ( (int *)a2 == &Ipv4Global && !v44 )
    goto LABEL_95;
  DataLength = v45->DataLength;
  if ( (int *)a2 == &Ipv4Global )
  {
    if ( DataLength >= 0x14 )
    {
      v47 = NdisGetDataBuffer(v45, 0x14u, Storage, 4u, 0);
      if ( v47 )
      {
        v48 = (unsigned __int8)(4 * (*v47 & 0xF));
        v49 = v45->DataLength;
        goto LABEL_76;
      }
LABEL_95:
      DataLength = v45->DataLength;
    }
  }
  else
  {
    v48 = 40;
    if ( DataLength >= 0x28 )
    {
      v49 = v45->DataLength;
LABEL_76:
      v50 = v48;
      v74 = v48;
      if ( *(char *)(a3 + 177) >= 0 )
        v50 = v44;
      DataLength = v49 + v50 - v44;
    }
  }
  v51 = *(unsigned __int16 *)(a2 + 40);
  if ( DataLength >= *(_DWORD *)(a2 + 17592) )
    DataLength = *(_DWORD *)(a2 + 17592);
  v52 = DataLength;
  if ( _InterlockedIncrement(&dword_1C01EA8E8) <= 1000
    && (LOBYTE(v66) = 0,
        v53 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v66),
        (v86[0] = v53) != 0LL) )
  {
    if ( (int)NetioRetreatNetBufferList(v53, (unsigned int)v52, (unsigned int)(v51 + 24)) >= 0 )
    {
      v54 = NdisGetDataBuffer(*(PNET_BUFFER *)(v86[0] + 8LL), v52, 0LL, 1u, 0);
      v55 = NetBuffer;
      MdlChain = NetBuffer->MdlChain;
      DataOffset = NetBuffer->DataOffset;
      if ( *(char *)(a3 + 177) < 0 )
      {
        RtlCopyMdlToBuffer(MdlChain, DataOffset, v54, v74, v80);
        NetioAdvanceNetBuffer(v55, v44);
        RtlCopyMdlToBuffer(v55->MdlChain, v55->DataOffset, &v54[v74], v52 - v74, v80);
        v62 = *(_BYTE *)(a3 + 44);
        v58 = &Ipv4Global;
        if ( (int *)a2 == &Ipv4Global )
          v54[9] = v62;
        else
          v54[6] = v62;
      }
      else
      {
        RtlCopyMdlToBuffer(MdlChain, DataOffset, v54, (unsigned int)v52, v80);
      }
      LOBYTE(v58) = a1;
      IppSendControl(v58, a2, v86);
      goto LABEL_14;
    }
    NetioDereferenceNetBufferList(v86[0], 0LL);
    v86[0] = 0LL;
  }
  else
  {
    _InterlockedDecrement(&dword_1C01EA8E8);
  }
  v15 = 0;
  NextHopAndSource = -1073741670;
LABEL_13:
  if ( (dword_1C01E9F18 & 0x100000) != 0 )
  {
    v63 = 0LL;
    v64 = 0;
    if ( v86[4] )
    {
      v63 = **(_QWORD **)(*(_QWORD *)v86[4] + 16LL);
    }
    else
    {
      v65 = v86[16];
      if ( v86[16] || (v65 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v65 == 1634496585 )
        v63 = **(_QWORD **)(v65 + 16);
    }
    if ( v10 )
      v64 = **(_DWORD **)v10;
    LogEtwIcmpDrop(v14, 0, a4, a5, v15, NextHopAndSource, v64, v63, *(_QWORD *)(a3 + 256));
  }
LABEL_14:
  v17 = v86[4];
  if ( v86[4] )
  {
    v43 = *(_DWORD *)(v86[4] + 136LL) == 0;
    *(_DWORD *)(v86[4] + 140LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v43 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 136), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v17);
      FsbFree(v17);
    }
  }
  if ( v86[5] )
  {
    if ( *(_DWORD *)v86[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v86[5]);
    }
    else if ( *(_DWORD *)v86[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v86[5]);
    }
  }
  if ( v86[16] )
    IppDereferenceLocalAddress(v86[16]);
}
