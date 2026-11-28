/*
 * XREFs of IppSendError @ 0x1C007CB60
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C007CA58 (IppSendErrorListForDiscardReason.c)
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 *     IppSendErrorList @ 0x1C0188580 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C01AB4E0 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C01AB640 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     LogEtwIcmpDrop @ 0x1C0066D10 (LogEtwIcmpDrop.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C007D510 (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C007D708 (IppAllocateIcmpError.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppFindNextHopAndSource @ 0x1C0092DFC (IppFindNextHopAndSource.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 */

char __fastcall IppSendError(char a1, char *a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  __int64 v10; // r13
  __int64 v11; // r14
  volatile signed __int64 *v12; // r15
  bool v13; // di
  unsigned int v14; // ebx
  char v15; // r10
  int v16; // eax
  int NextHopAndSource; // edi
  __int64 v18; // rbx
  _DWORD *v19; // rax
  signed __int64 v20; // rcx
  signed __int64 v21; // r8
  int v22; // eax
  signed __int64 v23; // r9
  volatile signed __int64 v24; // rbx
  size_t v25; // r12
  signed __int64 v26; // r15
  unsigned int v27; // edi
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t v32; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v33; // rdi
  _LIST_ENTRY *Flink; // rcx
  int v35; // edx
  int v36; // r8d
  bool v37; // r14
  unsigned __int64 v38; // r12
  __int64 v39; // r15
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // r8
  __int64 v45; // r8
  ULONG v46; // edi
  char *v47; // r12
  struct _NET_BUFFER *v48; // rbx
  unsigned int DataLength; // ecx
  int v50; // edx
  ULONG v51; // eax
  int v52; // ecx
  __int64 v53; // r14
  PNET_BUFFER v54; // r13
  PMDL MdlChain; // rcx
  __int64 DataOffset; // rdx
  char *v57; // rcx
  __int64 v58; // rdx
  bool v59; // zf
  _BYTE *v60; // rax
  __int64 v61; // rdx
  int ScopeId; // eax
  char *DataBuffer; // rax
  char v64; // cl
  __int64 v65; // r15
  char v66; // al
  __int128 *v67; // rcx
  int v68; // edx
  __int64 v69; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v73; // [rsp+61h] [rbp-9Fh]
  signed __int64 v76; // [rsp+68h] [rbp-98h]
  volatile signed __int64 v77; // [rsp+68h] [rbp-98h]
  unsigned int v78; // [rsp+70h] [rbp-90h]
  ULONG v79; // [rsp+74h] [rbp-8Ch]
  volatile signed __int64 *v80; // [rsp+80h] [rbp-80h]
  char v81[8]; // [rsp+88h] [rbp-78h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+90h] [rbp-70h]
  __int64 v83; // [rsp+98h] [rbp-68h]
  char v84[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-58h] BYREF
  char *v86; // [rsp+B0h] [rbp-50h]
  void *Buf2; // [rsp+B8h] [rbp-48h]
  size_t i; // [rsp+C0h] [rbp-40h]
  __int64 v89; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v94[28]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v95; // [rsp+200h] [rbp+100h] BYREF
  _QWORD Storage[2]; // [rsp+208h] [rbp+108h] BYREF
  int v97; // [rsp+218h] [rbp+118h]

  v86 = a2;
  memset(v94, 0, sizeof(v94));
  v10 = *(_QWORD *)(a3 + 8);
  v11 = 0LL;
  v78 = 0;
  v12 = 0LL;
  BYTE1(v94[27]) = a5;
  LOBYTE(v94[27]) = a4;
  HIDWORD(v94[27]) = a6;
  v79 = 0;
  NetBuffer = *(PNET_BUFFER *)(v10 + 8);
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_91;
  v13 = 0;
  v95 = 0LL;
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
    v14 = 0;
  else
    v14 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v10, v14, 0LL);
  if ( (*((int (__fastcall **)(PNET_BUFFER, __int64, _QWORD))a2 + 31))(NetBuffer, 1LL, 0LL) >= 0
    && (v73 == 1 || v73 == 58)
    && NetBuffer->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(NetBuffer, 8u, &v95, 4u, 0);
    if ( DataBuffer )
    {
      v64 = *DataBuffer;
      if ( v73 == 1 )
        v13 = (unsigned __int8)(v64 - 3) <= 2u || (unsigned __int8)(v64 - 11) <= 1u;
      else
        v13 = v64 >= 0;
    }
  }
  if ( v14 )
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v14);
  if ( v13 )
  {
LABEL_91:
    LOBYTE(v16) = 27;
    v15 = 9;
    NextHopAndSource = -1073741285;
    goto LABEL_92;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v10 + 136) & 0x40000000) != 0) )
  {
    v15 = 10;
LABEL_13:
    LOBYTE(v16) = 27;
    LOBYTE(NextHopAndSource) = 27;
    *(_DWORD *)(v10 + 140) = -1073741285;
    goto LABEL_14;
  }
  v94[20] = *(_QWORD *)(a3 + 256);
  v19 = *(_DWORD **)(a3 + 208);
  if ( v19 && *v19 == 1634496585 && v19[6] == 1 )
    v11 = *(_QWORD *)(a3 + 208);
  v12 = *(volatile signed __int64 **)(*(_QWORD *)(a3 + 216) + 8LL);
  v80 = v12;
  v20 = *((_QWORD *)v12 + 63);
  do
  {
    LODWORD(v76) = v20;
    v21 = v20;
    if ( HIDWORD(v20) >= 0x64 )
    {
      v61 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v22 = HIDWORD(v20);
      LODWORD(v76) = (v61 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v61) >> 1)) >> 8;
      if ( (_DWORD)v20 != (_DWORD)v76 )
        v22 = 1;
    }
    else
    {
      v22 = HIDWORD(v20) + 1;
    }
    HIDWORD(v76) = v22;
    v23 = v20;
    v20 = _InterlockedCompareExchange64(v12 + 63, v76, v20);
  }
  while ( v21 != v20 );
  if ( v23 == v76 )
  {
    v15 = 11;
    goto LABEL_13;
  }
  if ( !(*((unsigned int (__fastcall **)(_QWORD))a2 + 20))(v94[20]) )
  {
    v15 = 13;
    goto LABEL_13;
  }
  if ( v11 && v12 != *(volatile signed __int64 **)(v11 + 8) )
    v11 = 0LL;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*v12 + 40) + 152LL))(v94[20]);
  v24 = *v12;
  Buf2 = (void *)v94[20];
  v77 = v24;
  v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6LL);
  v26 = v24 + 768;
  v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, v94[20], v25) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
  v29 = (unsigned int)v28 & *(_DWORD *)(v24 + 776);
  v83 = v28;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = (v29 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v30 + v26), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v30 + v26));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v30 + v26), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v77 + 1168), v27, &Context);
  if ( NextEntryHashTable )
  {
    v32 = v25;
    for ( i = v25; ; v32 = i )
    {
      v33 = NextEntryHashTable - 2;
      if ( memcmp((const void *)NextEntryHashTable[-2].Signature, Buf2, v32) )
        goto LABEL_84;
      Flink = v33->Linkage.Flink;
      v35 = *(_DWORD *)(v77 + 20);
      v36 = (int)v33[1].Linkage.Flink;
      if ( (v33[1].Signature & 0x200) != 0 )
        goto LABEL_84;
      if ( v11 )
      {
        if ( (_LIST_ENTRY *)v11 != Flink )
          goto LABEL_84;
      }
      else if ( (v33[1].Signature & 1) != 0 && v35 == v36
             || v80 != (volatile signed __int64 *)v33->Linkage.Flink->Blink
             || ((__int64)Flink[3].Blink & 1) != 0 )
      {
        goto LABEL_84;
      }
      if ( v35 == v36 )
      {
        _InterlockedAdd((volatile signed __int32 *)&v33[3].Linkage.Blink, 1u);
        HIDWORD(v33[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        goto LABEL_41;
      }
LABEL_84:
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v77 + 1168), &Context);
      if ( !NextEntryHashTable )
        break;
    }
  }
  v33 = 0LL;
LABEL_41:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v83 & *(_DWORD *)(v26 + 8)) + 1LL) << 6) + v26));
  KeLowerIrql(NewIrql);
  v94[4] = v33;
  if ( !v33 )
  {
    v12 = v80;
    ScopeId = IppGetScopeId(v80, v94[20]);
    NextHopAndSource = IppFindNextHopAndSource(
                         *v12,
                         (_DWORD)v12,
                         v94[20],
                         ScopeId,
                         v11,
                         (__int64)&v89,
                         (__int64)&v90,
                         0LL,
                         (__int64)v81);
    if ( NextHopAndSource >= 0 )
    {
      v94[5] = v89;
      v94[16] = v90;
      goto LABEL_55;
    }
    LOBYTE(v16) = 27;
    v15 = 13;
LABEL_92:
    *(_DWORD *)(v10 + 140) = -1073741285;
    goto LABEL_70;
  }
  v37 = 0;
  v38 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v39 = (__int64)&v33->Linkage.Flink->Blink->Flink[48];
  NewIrqla = KfRaiseIrql(2u);
  LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = (unsigned int)v40 & *(_DWORD *)(v39 + 8);
  v83 = v40;
  memset(&v92, 0, sizeof(v92));
  v42 = (v41 + 1) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v42 + v39), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v39) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v42 + v39));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &v92);
    _InterlockedAdd((volatile signed __int32 *)(v42 + v39), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
  }
  v43 = (__int64)v33[7].Linkage.Flink;
  if ( v43 )
  {
    if ( *(_DWORD *)v43 == 1634496585 )
    {
      v44 = *(_QWORD *)(v43 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v44
                                        + (unsigned int)(*(_DWORD *)(v44 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v44 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v43 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v43 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v83 & *(_DWORD *)(v39 + 8)) + 1LL) << 6) + v39));
  KeLowerIrql(NewIrqla);
  if ( v43 )
  {
    v37 = *(_DWORD *)v43 == 1634496585;
    if ( *(_DWORD *)v43 == 1634496585 )
    {
      if ( *(_DWORD *)(v43 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v43);
      }
      else
      {
        v45 = *(_QWORD *)(v43 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v45
                                          + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v43);
        }
      }
    }
    else if ( *(_DWORD *)v43 == 1701736521 )
    {
      IppDereferenceNeighbor(v43);
    }
  }
  if ( (unsigned int)(v38 - LODWORD(v33[3].Signature)) <= 1 && !v37 )
  {
    v12 = v80;
    LOBYTE(v16) = 27;
    LOBYTE(NextHopAndSource) = 27;
    *(_DWORD *)(v10 + 140) = -1073741285;
    v15 = 12;
    goto LABEL_14;
  }
  v12 = v80;
  LODWORD(v33[3].Signature) = v38;
LABEL_55:
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
  {
    v46 = 0;
  }
  else
  {
    NetioRetreatNetBufferList(v10, *(unsigned int *)(a3 + 48), 0LL);
    v46 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
    v79 = v46;
  }
  v47 = v86;
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  v97 = 0;
  v48 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  if ( v86 == Ipv4Global && !v46 )
    goto LABEL_123;
  DataLength = v48->DataLength;
  if ( v86 == Ipv4Global )
  {
    if ( DataLength >= 0x14 )
    {
      v60 = NdisGetDataBuffer(v48, 0x14u, Storage, 4u, 0);
      if ( !v60 )
      {
LABEL_123:
        DataLength = v48->DataLength;
        goto LABEL_64;
      }
      v50 = (unsigned __int8)(4 * (*v60 & 0xF));
      v51 = v48->DataLength;
LABEL_61:
      v52 = v50;
      v78 = v50;
      if ( *(char *)(a3 + 177) >= 0 )
        v52 = v46;
      DataLength = v51 + v52 - v46;
    }
  }
  else
  {
    v50 = 40;
    if ( DataLength >= 0x28 )
    {
      v51 = v48->DataLength;
      goto LABEL_61;
    }
  }
LABEL_64:
  if ( DataLength >= *((_DWORD *)v47 + 4396) )
    DataLength = *((_DWORD *)v47 + 4396);
  v53 = DataLength;
  v16 = IppAllocateIcmpError(v94, &v85, (unsigned int)*((unsigned __int16 *)v47 + 20) + 24, DataLength);
  NextHopAndSource = v16;
  if ( v16 >= 0 )
  {
    v54 = NetBuffer;
    MdlChain = NetBuffer->MdlChain;
    DataOffset = NetBuffer->DataOffset;
    if ( *(char *)(a3 + 177) < 0 )
    {
      v65 = v85;
      RtlCopyMdlToBuffer(MdlChain, DataOffset, v85, v78, v84);
      NetioAdvanceNetBuffer(v54, v79);
      RtlCopyMdlToBuffer(v54->MdlChain, v54->DataOffset, v78 + v65, v53 - v78, v84);
      v66 = *(_BYTE *)(a3 + 44);
      v57 = Ipv4Global;
      if ( v47 == Ipv4Global )
        *(_BYTE *)(v65 + 9) = v66;
      else
        *(_BYTE *)(v65 + 6) = v66;
    }
    else
    {
      RtlCopyMdlToBuffer(MdlChain, DataOffset, v85, (unsigned int)v53, v84);
    }
    LOBYTE(v57) = a1;
    LOBYTE(v16) = IppSendControl(v57, v47, v94);
    v15 = 0;
    v12 = v80;
LABEL_70:
    if ( NextHopAndSource >= 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  v15 = 0;
LABEL_14:
  if ( (byte_1C020ACBA & 8) != 0 )
  {
    v67 = 0LL;
    LOBYTE(v68) = 0;
    if ( v94[4] )
    {
      v67 = **(__int128 ***)(*(_QWORD *)v94[4] + 16LL);
    }
    else
    {
      v69 = v94[16];
      if ( v94[16] || (v69 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v69 == 1634496585 )
        v67 = **(__int128 ***)(v69 + 16);
    }
    if ( v12 )
      v68 = **(_DWORD **)v12;
    LOBYTE(v16) = LogEtwIcmpDrop((__int64)v86, 0, a4, a5, v15, NextHopAndSource, v68, v67, *(__int128 **)(a3 + 256));
  }
LABEL_15:
  v18 = v94[4];
  if ( v94[4] )
  {
    v58 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v59 = *(_DWORD *)(v94[4] + 80LL) == 0;
    *(_DWORD *)(v94[4] + 84LL) = (v58 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v58) >> 1)) >> 8;
    if ( v59 )
      KeBugCheck(0x1Cu);
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 80), 0xFFFFFFFF);
    if ( v16 == 1 )
    {
      IppCleanupPathForReuse(v18);
      LOBYTE(v16) = FsbFree(v18);
    }
  }
  if ( v94[5] )
  {
    v16 = *(_DWORD *)v94[5];
    if ( *(_DWORD *)v94[5] == 1634496585 )
    {
      LOBYTE(v16) = IppDereferenceLocalAddress(v94[5]);
    }
    else if ( v16 == 1701736521 )
    {
      LOBYTE(v16) = IppDereferenceNeighbor(v94[5]);
    }
  }
  if ( v94[16] )
    LOBYTE(v16) = IppDereferenceLocalAddress(v94[16]);
  return v16;
}
