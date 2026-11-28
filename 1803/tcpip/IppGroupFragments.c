/*
 * XREFs of IppGroupFragments @ 0x1C0169D0C
 * Callers:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0164F20 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C0073730 (IPsecPacketStateClone.c)
 *     IppCopyPacket @ 0x1C0077B24 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C01246E8 (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01558C0 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C015DB70 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C0169690 (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C0169A28 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C016A724 (IppIncreaseReassemblySize.c)
 *     IppInsertReassembly @ 0x1C016A910 (IppInsertReassembly.c)
 *     IppReassemblyHashKey @ 0x1C016AB88 (IppReassemblyHashKey.c)
 *     IPsecVerifyFragment @ 0x1C0171BF4 (IPsecVerifyFragment.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r13
  char v6; // r14
  char result; // al
  char v8; // dl
  KSPIN_LOCK *v9; // r12
  KIRQL v10; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  __int16 v12; // dx
  bool v13; // zf
  bool v14; // zf
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  KSPIN_LOCK *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r12
  __int64 v19; // rax
  _LIST_ENTRY *v20; // r14
  __int64 v21; // rdx
  unsigned int v22; // r8d
  unsigned int Signature; // edx
  int v24; // ecx
  ULONG_PTR *p_Signature; // r12
  ULONG_PTR v26; // r11
  char *v27; // r14
  ULONG_PTR v28; // r9
  unsigned int v29; // r12d
  unsigned int v30; // r8d
  unsigned int v31; // r14d
  unsigned int v32; // eax
  _QWORD **v33; // r14
  __int128 *v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // r13
  _QWORD *v41; // rcx
  __int64 v42; // r9
  __int64 v43; // r10
  __int64 v44; // r11
  __int64 *v45; // rax
  char v46; // cl
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rdx
  int v50; // r14d
  bool v51; // sf
  _QWORD *v52; // r14
  __int64 *v53; // r14
  _QWORD *v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  _QWORD *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // r12
  SIZE_T v63; // r13
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdx
  _DWORD *v67; // rcx
  int v68; // [rsp+30h] [rbp-D8h]
  ULONG_PTR v69; // [rsp+58h] [rbp-B0h]
  int v70; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+58h] [rbp-B0h]
  int v72; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v73; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v74; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v75; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD *v76; // [rsp+70h] [rbp-98h] BYREF
  void *Src; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v78; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v79; // [rsp+88h] [rbp-80h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-78h]
  __int64 v81; // [rsp+98h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-50h] BYREF
  int v84; // [rsp+C0h] [rbp-48h]
  char v85; // [rsp+C4h] [rbp-44h]
  __int64 v86; // [rsp+C8h] [rbp-40h]
  int v87; // [rsp+D0h] [rbp-38h]
  char v88; // [rsp+D4h] [rbp-34h]
  __int64 v89; // [rsp+D8h] [rbp-30h]
  __int64 v90; // [rsp+E0h] [rbp-28h]
  int v91; // [rsp+E8h] [rbp-20h]
  __int64 v92; // [rsp+F0h] [rbp-18h]
  __int64 v93; // [rsp+F8h] [rbp-10h]
  char v94; // [rsp+100h] [rbp-8h]
  bool v95; // [rsp+101h] [rbp-7h]
  ULONG_PTR v96; // [rsp+108h] [rbp+0h]
  char v97[80]; // [rsp+118h] [rbp+10h] BYREF

  v4 = a1;
  memset(&Context, 0, sizeof(Context));
  v6 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **, _QWORD **, unsigned int *, unsigned int *, int *, unsigned int *))(a1 + 216))(
             *(_QWORD *)(a3 + 8),
             *(_QWORD *)(a3 + 272),
             &Src,
             &v78,
             &v73,
             &v75,
             &v72,
             &v74);
  if ( !result )
    return result;
  if ( !*(_DWORD *)(v4 + 20524) )
  {
    v8 = 0;
LABEL_41:
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741285;
LABEL_42:
    IppCompleteAndFreePacketList(a3, v8);
    return 1;
  }
  v9 = (KSPIN_LOCK *)(v4 + 20416);
  SpinLock = (PKSPIN_LOCK)(v4 + 20416);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20416));
  v69 = (unsigned int)IppReassemblyHashKey(*(_QWORD *)(a3 + 192), v73, *(_QWORD *)(a3 + 272));
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 20464), v69, &Context);
  if ( !NextEntryHashTable )
    goto LABEL_21;
  do
  {
    if ( NextEntryHashTable[2].Linkage.Blink == *(_LIST_ENTRY **)(a3 + 192)
      && LODWORD(NextEntryHashTable[4].Linkage.Flink) == v73 )
    {
      v12 = *(_WORD *)(v4 + 28);
      if ( v12 == 23 )
      {
        if ( *(_LIST_ENTRY **)((char *)&NextEntryHashTable[4].Linkage.Blink + 4) != (_LIST_ENTRY *)*((_QWORD *)Src + 1) )
          goto LABEL_19;
        v13 = *(_LIST_ENTRY **)((char *)&NextEntryHashTable[4].Linkage.Flink + 4) == *(_LIST_ENTRY **)Src;
      }
      else
      {
        v13 = HIDWORD(NextEntryHashTable[4].Linkage.Flink) == *(_DWORD *)Src;
      }
      if ( v13 )
      {
        if ( v12 == 23 )
        {
          if ( *(_LIST_ENTRY **)((char *)&NextEntryHashTable[5].Linkage.Flink + 4) != (_LIST_ENTRY *)v78[1] )
            goto LABEL_19;
          v14 = *(ULONG_PTR *)((char *)&NextEntryHashTable[4].Signature + 4) == *v78;
        }
        else
        {
          v14 = HIDWORD(NextEntryHashTable[4].Signature) == *(_DWORD *)v78;
        }
        if ( v14 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
          if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
            goto LABEL_33;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        }
      }
    }
LABEL_19:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 20464), &Context);
  }
  while ( NextEntryHashTable );
  v6 = a2;
LABEL_21:
  PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                           (POOL_TYPE)512,
                                                           0xB0uLL,
                                                           0x67665049u,
                                                           LowPoolPriority);
  NextEntryHashTable = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    v16 = (KSPIN_LOCK *)(v4 + 20416);
    goto LABEL_23;
  }
  memset(PoolWithTagPriority, 0, 0xB0uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
  NextEntryHashTable[2].Signature = 2LL;
  LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
  LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
  NextEntryHashTable[2].Linkage.Blink = *(_LIST_ENTRY **)(a3 + 192);
  v17 = v73;
  LODWORD(NextEntryHashTable[3].Signature) = -1;
  LODWORD(NextEntryHashTable[4].Linkage.Flink) = v17;
  if ( !v6 && (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 64LL) & 0x20) != 0 )
  {
    LOBYTE(v68) = 1;
    v18 = FwppGetvSwitchNblContext(*(_QWORD *)(a3 + 8));
    v19 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v68);
    v20 = (_LIST_ENTRY *)v19;
    if ( v19 )
    {
      if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v18, v19, *(_QWORD *)(a3 + 8)) )
      {
        LOBYTE(v21) = 1;
        NetioFreeNetBufferAndNetBufferList(v20, v21);
        v20 = 0LL;
      }
      if ( v20 )
      {
        NextEntryHashTable[7].Linkage.Flink = v20;
        NextEntryHashTable[6].Signature = v18;
        FwppReferencevSwitchNblContext(v18);
        v9 = (KSPIN_LOCK *)(v4 + 20416);
        goto LABEL_32;
      }
    }
    v16 = SpinLock;
LABEL_23:
    KeReleaseSpinLock(v16, v10);
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741670;
    goto LABEL_24;
  }
LABEL_32:
  NextEntryHashTable[1].Linkage.Flink = 0LL;
  NextEntryHashTable[1].Linkage.Blink = 0LL;
  NextEntryHashTable[1].Signature = 0LL;
  RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
  HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
  memmove((char *)&NextEntryHashTable[4].Linkage.Flink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
  memmove((char *)&NextEntryHashTable[4].Signature + 4, v78, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
  NextEntryHashTable->Signature = v69;
  NextEntryHashTable[6].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
  LODWORD(NextEntryHashTable[6].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL);
  IppInsertReassembly(v9, NextEntryHashTable);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_33:
  KeReleaseSpinLockFromDpcLevel(v9);
  if ( !a2
    && (int)IPsecVerifyFragment(
              (int)NextEntryHashTable + 144,
              *(_QWORD *)(a3 + 8),
              *(_DWORD *)(v4 + 24),
              *(_QWORD *)(a3 + 256),
              *(_QWORD *)(a3 + 240)) < 0 )
  {
LABEL_40:
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v10);
    v8 = v10 == 2;
    goto LABEL_41;
  }
  if ( LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = 0;
  v22 = v74;
  Signature = NextEntryHashTable[3].Signature;
  if ( v74 != -1 )
  {
    if ( Signature == -1 && HIDWORD(NextEntryHashTable[3].Signature) < v74 )
      goto LABEL_48;
    goto LABEL_40;
  }
  if ( Signature != -1 && Signature < v75 + v72 )
    goto LABEL_40;
LABEL_48:
  v24 = v72;
  p_Signature = &NextEntryHashTable[5].Signature;
  v26 = NextEntryHashTable[5].Signature;
  v27 = (char *)&NextEntryHashTable[5].Signature;
  v70 = v72;
  if ( v26 )
  {
    v28 = NextEntryHashTable[5].Signature;
    v29 = v72 + v75;
    do
    {
      v30 = *(unsigned __int16 *)(v28 + 10);
      if ( v29 > v30 )
      {
        v71 = *(unsigned __int16 *)(v28 + 8);
        v31 = v71 + v30;
        if ( v71 + v30 > v75 )
        {
          v32 = v72 + v75;
          if ( v75 < v30 )
            v30 = v75;
          if ( v29 <= v31 )
            v32 = v31;
          v24 += v32 - v71 - v30 - v72;
        }
      }
      v27 = (char *)v28;
      v28 = *(_QWORD *)v28;
    }
    while ( v28 );
    v4 = a1;
    p_Signature = &NextEntryHashTable[5].Signature;
    v22 = v74;
    v70 = v24;
  }
  if ( v24 <= 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v10);
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741248;
    goto LABEL_24;
  }
  if ( Signature == -1 )
  {
LABEL_64:
    if ( v22 != -1 && v22 == HIDWORD(NextEntryHashTable[3].Signature) + v24 )
      goto LABEL_66;
    *(_QWORD *)v27 = 0LL;
    v62 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
    v63 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v62 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v63 + 16 + *(unsigned int *)(v62 + 24) >= v63 + 16 )
      *(_QWORD *)v27 = ExAllocatePoolWithTagPriority(
                         (POOL_TYPE)512,
                         v63 + 16 + *(unsigned int *)(v62 + 24),
                         0x65725049u,
                         LowPoolPriority);
    if ( !*(_QWORD *)v27 )
    {
      v16 = (KSPIN_LOCK *)&NextEntryHashTable[2];
      goto LABEL_23;
    }
    **(_QWORD **)v27 = 0LL;
    *(_WORD *)(*(_QWORD *)v27 + 10LL) = v75;
    *(_WORD *)(*(_QWORD *)v27 + 8LL) = v72;
    v64 = *(_QWORD *)v27;
    v65 = *(unsigned int *)(v62 + 24);
    v66 = *(_QWORD *)v27 + v63 + 16;
    *(_QWORD *)(v64 + 16) = 0LL;
    *(_WORD *)(v64 + 26) = 0;
    *(_DWORD *)(v64 + 56) = v65;
    *(_WORD *)(v64 + 24) = 8 * ((((unsigned __int64)(v66 & 0xFFF) + v65 + 4095) >> 12) + 6);
    *(_QWORD *)(v64 + 48) = v66 & 0xFFFFFFFFFFFFF000uLL;
    *(_DWORD *)(v64 + 60) = v66 & 0xFFF;
    MmBuildMdlForNonPagedPool((PMDL)(*(_QWORD *)v27 + 16LL));
    RtlCopyMdlToBuffer(
      *(_QWORD *)(v62 + 8),
      *(unsigned int *)(v62 + 16),
      *(_QWORD *)v27 + v63 + 16,
      *(unsigned int *)(v62 + 24),
      v97);
    HIDWORD(NextEntryHashTable[3].Signature) += v70;
    if ( v74 != -1 )
      LODWORD(NextEntryHashTable[3].Signature) = v74;
    IppIncreaseReassemblySize(SpinLock, NextEntryHashTable, (unsigned int)(*(_DWORD *)(v62 + 24) + 256));
    IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, v10);
    if ( !a2 )
    {
      v67 = *(_DWORD **)(a3 + 208);
      if ( *v67 == 1701736521 )
        IppResolveNeighbor((__int64)v67, 0LL, 0, 0);
    }
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
LABEL_24:
    v8 = v10 == 2;
    goto LABEL_42;
  }
  if ( Signature != HIDWORD(NextEntryHashTable[3].Signature) + v24 )
  {
    v24 = v70;
    goto LABEL_64;
  }
LABEL_66:
  if ( a2 )
  {
    v53 = (__int64 *)&v76;
    v54 = 0LL;
    v76 = 0LL;
    if ( v26 )
    {
      v55 = (_QWORD *)*p_Signature;
      do
      {
        LOBYTE(v68) = 1;
        v56 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                IppFragmentGroupNetBufferListsComplete,
                v55,
                v55 + 2,
                0LL,
                *((_DWORD *)v55 + 14),
                v68);
        *v53 = v56;
        if ( !v56 )
          break;
        *(_QWORD *)(v56 + 272) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
        v55 = *(_QWORD **)*p_Signature;
        *p_Signature = (ULONG_PTR)v55;
        v53 = (__int64 *)*v53;
      }
      while ( v55 );
      v54 = v76;
    }
    v57 = *(_QWORD *)(a3 + 8);
    if ( *p_Signature )
    {
      *(_DWORD *)(v57 + 140) = -1073741670;
      v52 = v54;
      while ( v54 )
      {
        *((_DWORD *)v54 + 35) = -1073741670;
        v54 = (_QWORD *)*v54;
      }
      goto LABEL_98;
    }
    *v53 = v57;
    v58 = v76;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)*a4 = v58;
    *a4 = v57;
LABEL_94:
    v52 = 0LL;
    goto LABEL_98;
  }
  v79 = 0LL;
  v33 = &v79;
  if ( v26 )
  {
    do
    {
      v34 = IppCopyPacket(v4, a3);
      *v33 = v34;
      if ( !v34 )
        break;
      *((_BYTE *)v34 + 177) |= 0x20u;
      LOBYTE(v68) = 1;
      (*v33)[1] = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    IppFragmentGroupNetBufferListsComplete,
                    *p_Signature,
                    *p_Signature + 16,
                    0LL,
                    *(_DWORD *)(*p_Signature + 56),
                    v68);
      v35 = (*v33)[1];
      if ( !v35
        || ((__int64)NextEntryHashTable[2].Linkage.Blink[4].Flink & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           NextEntryHashTable[6].Signature,
                           v35,
                           NextEntryHashTable[7].Linkage.Flink) )
      {
        break;
      }
      if ( (int)IPsecPacketStateClone(*(_QWORD *)(a3 + 8), (*v33)[1]) < 0 )
        break;
      *(_QWORD *)((*v33)[1] + 272LL) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
      IppParseHeaderIntoPacket((int *)v4, *v33);
      v36 = *(_QWORD **)*p_Signature;
      *p_Signature = (ULONG_PTR)v36;
      v33 = (_QWORD **)*v33;
    }
    while ( v36 );
  }
  if ( *p_Signature )
  {
    *v33 = (_QWORD *)a3;
    a3 = (__int64)v79;
    goto LABEL_94;
  }
  *(_BYTE *)(a3 + 177) |= 0x20u;
  v37 = &v81;
  *v33 = (_QWORD *)a3;
  v38 = *(_QWORD *)(a3 + 208);
  v39 = *(_QWORD *)(a3 + 216);
  v40 = (__int64)v79;
  v81 = 0LL;
  v41 = v79;
  v42 = *(_QWORD *)(v38 + 16);
  v43 = *(_QWORD *)(v39 + 8);
  v76 = (_QWORD *)a3;
  v44 = *(_QWORD *)(v42 + 8);
  do
  {
    v45 = (__int64 *)v41[1];
    *v37 = (__int64)v45;
    v37 = v45;
    v41 = (_QWORD *)*v41;
  }
  while ( v41 );
  v94 = 1;
  v46 = *(_BYTE *)(*(_QWORD *)v43 + 64LL);
  v96 = NextEntryHashTable[6].Signature;
  v83 = v43;
  v95 = (v46 & 0x20) != 0;
  v47 = *(unsigned int *)(a1 + 24);
  v84 = *(_DWORD *)(v39 + 24);
  v86 = v44;
  v87 = *(_DWORD *)(v42 + 24);
  v89 = *(_QWORD *)(v40 + 256);
  v90 = *(_QWORD *)(v40 + 240);
  v91 = *(_DWORD *)(v40 + 248);
  v92 = *(_QWORD *)(v40 + 208);
  v93 = v81;
  v85 = 0;
  v88 = 0;
  v48 = IppInspectForwardedFragmentGroup(v47, (__int64)&v83);
  a3 = v40;
  if ( v48 == 3 )
  {
    do
    {
      LOBYTE(v49) = v10 == 2;
      NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), v49);
      *(_QWORD *)(a3 + 8) = 0LL;
      a3 = *(_QWORD *)a3;
    }
    while ( a3 );
    a3 = v40;
    goto LABEL_94;
  }
  v50 = -1073741285;
  if ( (unsigned int)(v48 - 1) > 1 )
    v50 = 0;
  do
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = v50;
    IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, a3);
    a3 = *(_QWORD *)a3;
  }
  while ( a3 );
  v51 = v50 < 0;
  v52 = 0LL;
  if ( v51 )
  {
    a3 = v40;
  }
  else
  {
    *v76 = *a4;
    *a4 = v40;
  }
LABEL_98:
  IppDeleteFromReassemblySet(SpinLock, NextEntryHashTable);
  if ( a3 )
    IppCompleteAndFreePacketList(a3, v10 == 2);
  if ( v52 )
  {
    LOBYTE(v59) = v10 == 2;
    NetioDereferenceNetBufferListChain(v52, v59, v60, v61);
  }
  return 1;
}
