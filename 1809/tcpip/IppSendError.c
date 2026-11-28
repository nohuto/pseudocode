/*
 * XREFs of IppSendError @ 0x1C006F17C
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C006EF80 (IppSendErrorListForDiscardReason.c)
 *     Ipv6pProcessOptions @ 0x1C00C7FC8 (Ipv6pProcessOptions.c)
 *     Ipv4pReceiveFragment @ 0x1C00D10A4 (Ipv4pReceiveFragment.c)
 *     IppSendErrorForDiscardReason @ 0x1C00E4794 (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1C0187328 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C01A8D80 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C01A8F00 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C01A9A7C (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0061018 (IppFindNextHopAndSourceAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C006FDE4 (IppSendControl.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5, int a6, char a7)
{
  __int64 v9; // rsi
  __int64 v10; // r12
  _LIST_ENTRY *v11; // rdi
  struct _NET_BUFFER *v12; // r14
  bool v13; // zf
  unsigned int v14; // ebx
  char *DataBuffer; // rax
  char v16; // cl
  int v17; // r10d
  int NextHopAndSourceAtDpc; // ebx
  _DWORD *v19; // rax
  signed __int64 Blink; // rcx
  signed __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rdx
  signed __int64 v24; // r9
  signed __int64 v25; // rdx
  signed __int64 Flink; // rbx
  size_t v27; // r14
  signed __int64 v28; // rdi
  unsigned int v29; // esi
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rbx
  signed __int64 v33; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v35; // rsi
  _LIST_ENTRY *v36; // rcx
  int v37; // edx
  int v38; // r8d
  bool v39; // di
  __int64 v40; // rdx
  unsigned __int64 v41; // r15
  __int64 v42; // r14
  unsigned int LockArray_high; // r12d
  __int64 v44; // rbx
  _LIST_ENTRY *v45; // rbx
  _LIST_ENTRY *v46; // r8
  int Flink_high; // eax
  char v48; // cl
  _LIST_ENTRY *v49; // r8
  _LIST_ENTRY *v50; // rsi
  int ScopeId; // eax
  int v52; // edi
  _LIST_ENTRY *v53; // rsi
  int v54; // ebx
  KIRQL v55; // al
  int v56; // r8d
  KIRQL v57; // r14
  char v58; // cl
  ULONG v59; // r12d
  ULONG *v60; // rax
  ULONG DataLength; // ebx
  __int64 v62; // r15
  struct _NET_BUFFER *v63; // rdi
  _BYTE *v64; // rax
  int v65; // edx
  ULONG v66; // eax
  ULONG v67; // ebx
  int v68; // edi
  __int64 v69; // rsi
  __int64 v70; // rax
  _BYTE *v71; // rax
  _BYTE *v72; // rdi
  struct _NET_BUFFER *v73; // r14
  __int64 v74; // rbx
  char v75; // al
  char *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  int v79; // edx
  __int64 v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rdx
  int v83; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v86; // [rsp+61h] [rbp-9Fh] BYREF
  char v87; // [rsp+62h] [rbp-9Eh]
  unsigned __int8 v88; // [rsp+63h] [rbp-9Dh]
  unsigned __int8 v89; // [rsp+64h] [rbp-9Ch]
  _LIST_ENTRY *v90; // [rsp+68h] [rbp-98h]
  signed __int64 v91; // [rsp+70h] [rbp-90h]
  __int64 v92; // [rsp+78h] [rbp-88h]
  int v93; // [rsp+80h] [rbp-80h]
  unsigned int v94; // [rsp+84h] [rbp-7Ch]
  unsigned int v95; // [rsp+88h] [rbp-78h] BYREF
  ULONG v96; // [rsp+8Ch] [rbp-74h]
  int v97; // [rsp+90h] [rbp-70h] BYREF
  __int64 v98; // [rsp+98h] [rbp-68h]
  __int64 v99; // [rsp+A0h] [rbp-60h] BYREF
  struct _NET_BUFFER *v100; // [rsp+A8h] [rbp-58h]
  void *Buf2; // [rsp+B0h] [rbp-50h]
  __int64 v102; // [rsp+B8h] [rbp-48h]
  __int64 v103; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v104; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v106[28]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 Storage; // [rsp+200h] [rbp+100h] BYREF
  char v110[24]; // [rsp+208h] [rbp+108h] BYREF

  v92 = a2;
  v87 = a1;
  v89 = a4;
  memset(v106, 0, sizeof(v106));
  v9 = *(_QWORD *)(a3 + 8);
  v10 = 0LL;
  BYTE1(v106[27]) = a5;
  v11 = 0LL;
  v88 = a5;
  LOBYTE(v106[27]) = a4;
  HIDWORD(v106[27]) = a6;
  v12 = *(struct _NET_BUFFER **)(v9 + 8);
  v96 = 0;
  v94 = 0;
  v93 = 0;
  v98 = v9;
  v100 = v12;
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_126;
  v95 = 0;
  v13 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v14 = 0;
  Storage = 0LL;
  if ( v13 )
    v14 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v9, v14, 0LL);
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, char *, unsigned int *, _QWORD, _DWORD))(v92 + 256))(
         v12,
         1LL,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         &v86,
         &v95,
         0LL,
         0) >= 0
    && (v86 == 1 || v86 == 58)
    && v12->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v12, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v16 = *DataBuffer;
      if ( v86 == 1 )
        LOBYTE(v11) = (unsigned __int8)(v16 - 3) <= 2u || (unsigned __int8)(v16 - 11) <= 1u;
      else
        LOBYTE(v11) = v16 >= 0;
    }
  }
  if ( v95 <= v14 )
  {
    if ( v95 < v14 )
      NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v14 - v95);
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v95 - v14, 0LL);
  }
  if ( (_BYTE)v11 )
  {
    v11 = 0LL;
LABEL_126:
    v17 = 9;
    NextHopAndSourceAtDpc = -1073741285;
LABEL_127:
    *(_DWORD *)(v9 + 140) = -1073741285;
LABEL_128:
    LODWORD(v62) = v92;
    goto LABEL_129;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v9 + 136) & 0x40000000) != 0) )
  {
    v17 = 10;
    *(_DWORD *)(v9 + 140) = -1073741285;
    NextHopAndSourceAtDpc = -1073741285;
    v11 = 0LL;
    goto LABEL_128;
  }
  v106[20] = *(_QWORD *)(a3 + 256);
  v19 = *(_DWORD **)(a3 + 208);
  if ( v19 && *v19 == 1634496585 && v19[6] == 1 )
    v10 = *(_QWORD *)(a3 + 208);
  v11 = *(_LIST_ENTRY **)(*(_QWORD *)(a3 + 216) + 8LL);
  v90 = v11;
  Blink = (signed __int64)v11[31].Blink;
  do
  {
    v91 = Blink;
    v21 = Blink;
    if ( HIDWORD(Blink) >= 0x64 )
    {
      v23 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v22 = HIDWORD(v91);
      LODWORD(v91) = (v23 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v23) >> 1)) >> 8;
      if ( (_DWORD)Blink != (_DWORD)v91 )
        v22 = 1;
    }
    else
    {
      v22 = HIDWORD(Blink) + 1;
    }
    HIDWORD(v91) = v22;
    v24 = Blink;
    v25 = v91;
    Blink = _InterlockedCompareExchange64((volatile signed __int64 *)&v11[31].Blink, v91, Blink);
  }
  while ( v21 != Blink );
  if ( v24 == v25 )
  {
    v17 = 11;
LABEL_36:
    NextHopAndSourceAtDpc = -1073741285;
    *(_DWORD *)(v9 + 140) = -1073741285;
    goto LABEL_128;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(v92 + 168))(v106[20]) )
  {
    v17 = 13;
    goto LABEL_36;
  }
  if ( v10 && v11 != *(_LIST_ENTRY **)(v10 + 8) )
    v10 = 0LL;
  ((void (__fastcall *)(_QWORD))v11->Flink[2].Blink[10].Flink)(v106[20]);
  Flink = (signed __int64)v11->Flink;
  Buf2 = (void *)v106[20];
  v91 = Flink;
  v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(Flink + 40) + 16LL) + 6LL);
  v28 = Flink + 768;
  v29 = RtlCompute37Hash((unsigned int)g_37HashSeed, v106[20], v27) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LODWORD(v30) = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = (unsigned int)v30 & *(_DWORD *)(Flink + 776);
  v102 = v30;
  v32 = (v31 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v32 + v28), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v32 + v28));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v32 + v28), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v33 = v91;
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v91 + 1168), v29, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v33 + 1168), &Context) )
  {
    v35 = i - 2;
    if ( memcmp((const void *)i[-2].Signature, Buf2, v27) )
      continue;
    v36 = v35->Linkage.Flink;
    v37 = *(_DWORD *)(v33 + 20);
    v38 = (int)v35[1].Linkage.Flink;
    if ( (v35[1].Signature & 0x200) != 0 )
      continue;
    if ( v10 )
    {
      if ( (_LIST_ENTRY *)v10 != v36 )
        continue;
    }
    else if ( (v35[1].Signature & 1) != 0 && v37 == v38
           || v90 != v35->Linkage.Flink->Blink
           || ((__int64)v36[3].Blink & 1) != 0 )
    {
      continue;
    }
    if ( v37 == v38 )
    {
      _InterlockedAdd((volatile signed __int32 *)&v35[3].Linkage.Blink, 1u);
      HIDWORD(v35[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      goto LABEL_59;
    }
  }
  v35 = 0LL;
LABEL_59:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v102 & *(_DWORD *)(v28 + 8)) + 1LL) << 6) + v28));
  KeLowerIrql(NewIrql);
  v106[4] = v35;
  if ( !v35 )
  {
    v50 = v90;
    ScopeId = IppGetScopeId(v90, v106[20]);
    v52 = v106[20];
    v53 = v50->Flink;
    v54 = ScopeId;
    v55 = KfRaiseIrql(2u);
    v56 = v52;
    v11 = v90;
    v57 = v55;
    NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc((int)v53, (int)v90, v56, v54, v10, &v103, &v104, 0LL, &v97);
    KeLowerIrql(v57);
    if ( NextHopAndSourceAtDpc >= 0 )
    {
      v106[5] = v103;
      v106[16] = v104;
      goto LABEL_91;
    }
    v9 = v98;
    v17 = 13;
    goto LABEL_127;
  }
  v39 = 0;
  v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v41 = (v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1)) >> 8;
  v42 = (__int64)&v35->Linkage.Flink->Blink->Flink[48];
  NewIrqla = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v44 = ((LockArray_high & *(_DWORD *)(v42 + 8)) + 1LL) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v44 + v42), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v42) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v44 + v42));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v42, &v108);
    _InterlockedAdd((volatile signed __int32 *)(v44 + v42), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
  }
  v45 = v35[7].Linkage.Flink;
  if ( v45 )
  {
    if ( LODWORD(v45->Flink) == 1634496585 )
    {
      v46 = v45[2].Flink;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v46->Flink
                                        + (unsigned int)(LODWORD(v46[1].Flink)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v46[1].Flink)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v46[1].Blink, 2uLL);
    }
    else if ( LODWORD(v45->Flink) == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)&v45->Flink + 1, 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v42 + 8)) + 1LL) << 6) + v42));
  KeLowerIrql(NewIrqla);
  if ( v45 )
  {
    v39 = LODWORD(v45->Flink) == 1634496585;
    if ( LODWORD(v45->Flink) == 1634496585 )
    {
      if ( LODWORD(v45[1].Blink) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v45);
      }
      else
      {
        v49 = v45[2].Flink;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)((char *)v49->Flink
                                          + (unsigned int)(LODWORD(v49[1].Flink)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v49[1].Flink)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)&v49[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v45);
        }
      }
    }
    else if ( LODWORD(v45->Flink) == 1701736521 )
    {
      Flink_high = HIDWORD(v45->Flink);
      if ( Flink_high == 2 )
      {
        v48 = BYTE5(v45[4].Flink);
        if ( (v48 & 1) == 0 && (v48 & 8) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v45->Blink[19].Flink + 1, 1u);
          _InterlockedAdd((volatile signed __int32 *)&v45->Blink[21].Flink[3].Blink, 1u);
          Flink_high = HIDWORD(v45->Flink);
        }
      }
      if ( Flink_high <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v45->Flink + 1, 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v45);
    }
  }
  if ( (unsigned int)(v41 - LODWORD(v35[3].Signature)) <= 1 && !v39 )
  {
    v11 = v90;
    v17 = 12;
    NextHopAndSourceAtDpc = -1073741285;
    *(_DWORD *)(v98 + 140) = -1073741285;
    goto LABEL_128;
  }
  LODWORD(v35[3].Signature) = v41;
LABEL_91:
  v58 = *(_BYTE *)(a3 + 177);
  if ( (v58 & 0x40) != 0 )
  {
    v59 = v96;
  }
  else
  {
    NetioRetreatNetBufferList(v98, *(unsigned int *)(a3 + 48), 0LL);
    v59 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
    v58 = *(_BYTE *)(a3 + 177);
  }
  if ( v58 >= 0 )
  {
    v60 = *(ULONG **)(a3 + 320);
    if ( v60 )
    {
      DataLength = *v60;
      v62 = v92;
      goto LABEL_109;
    }
  }
  v62 = v92;
  v63 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  if ( (char *)v92 == &Ipv4Global && !v59 )
  {
LABEL_99:
    DataLength = v63->DataLength;
    goto LABEL_109;
  }
  DataLength = v63->DataLength;
  if ( (char *)v92 == &Ipv4Global )
  {
    if ( DataLength >= 0x14 )
    {
      v64 = NdisGetDataBuffer(v63, 0x14u, v110, 4u, 0);
      if ( !v64 )
        goto LABEL_99;
      v58 = *(_BYTE *)(a3 + 177);
      v65 = (unsigned __int8)(4 * (*v64 & 0xF));
      v66 = v63->DataLength;
LABEL_106:
      v94 = v65;
      v67 = v65;
      if ( v58 >= 0 )
        v67 = v59;
      DataLength = v66 + v67 - v59;
    }
  }
  else
  {
    v65 = 40;
    if ( DataLength >= 0x28 )
    {
      v66 = v63->DataLength;
      goto LABEL_106;
    }
  }
LABEL_109:
  v68 = *(unsigned __int16 *)(v62 + 40);
  if ( DataLength >= *(_DWORD *)(v62 + 19680) )
    DataLength = *(_DWORD *)(v62 + 19680);
  v69 = DataLength;
  if ( _InterlockedIncrement(&dword_1C0207C10) > 1000
    || (LOBYTE(v83) = 0,
        v70 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v83),
        (v106[0] = v70) == 0LL) )
  {
    _InterlockedDecrement(&dword_1C0207C10);
    goto LABEL_113;
  }
  if ( (int)NetioRetreatNetBufferList(v70, DataLength, (unsigned int)(v68 + 24)) >= 0 )
  {
    v71 = NdisGetDataBuffer(*(PNET_BUFFER *)(v106[0] + 8LL), DataLength, 0LL, 1u, 0);
    v72 = v71;
    if ( *(char *)(a3 + 177) >= 0 )
    {
      v77 = *(_QWORD *)(a3 + 320);
      if ( v77 )
      {
        memmove(v71, (const void *)(v77 + 16), DataLength);
        v99 = DataLength;
      }
      else
      {
        RtlCopyMdlToBuffer(v100->MdlChain, v100->DataOffset, v71, DataLength, &v99);
      }
    }
    else
    {
      v73 = v100;
      v74 = v94;
      RtlCopyMdlToBuffer(v100->MdlChain, v100->DataOffset, v71, v94, &v99);
      NetioAdvanceNetBuffer(v73, v59);
      RtlCopyMdlToBuffer(v73->MdlChain, v73->DataOffset, &v72[v74], v69 - v74, &v99);
      NetioRetreatNetBuffer(v73, v59, 0);
      v75 = *(_BYTE *)(a3 + 44);
      v76 = &Ipv4Global;
      if ( (char *)v62 == &Ipv4Global )
        v72[9] = v75;
      else
        v72[6] = v75;
    }
    LOBYTE(v76) = v87;
    IppSendControl(v76, v62, v106);
  }
  else
  {
    NetioDereferenceNetBufferList(v106[0], 0LL);
    v106[0] = 0LL;
LABEL_113:
    v17 = v93;
    NextHopAndSourceAtDpc = -1073741670;
    v11 = v90;
LABEL_129:
    if ( (byte_1C0206F3A & 8) != 0 )
    {
      v78 = 0LL;
      v79 = 0;
      if ( v106[4] )
      {
        v78 = **(_QWORD **)(*(_QWORD *)v106[4] + 16LL);
      }
      else
      {
        v80 = v106[16];
        if ( v106[16] || (v80 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v80 == 1634496585 )
          v78 = **(_QWORD **)(v80 + 16);
      }
      if ( v11 )
        v79 = (int)v11->Flink->Flink;
      LogEtwIcmpDrop(v62, 0, v89, v88, v17, NextHopAndSourceAtDpc, v79, v78, *(_QWORD *)(a3 + 256));
    }
  }
  v81 = v106[4];
  if ( v106[4] )
  {
    v82 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v13 = *(_DWORD *)(v106[4] + 80LL) == 0;
    *(_DWORD *)(v106[4] + 84LL) = (v82 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v82) >> 1)) >> 8;
    if ( v13 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v81);
      FsbFree(v81);
    }
  }
  if ( v106[5] )
  {
    if ( *(_DWORD *)v106[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v106[5]);
    }
    else if ( *(_DWORD *)v106[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v106[5]);
    }
  }
  if ( v106[16] )
    IppDereferenceLocalAddress(v106[16]);
}
