/*
 * XREFs of IppGroupFragments @ 0x1C0192D78
 * Callers:
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018D420 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0002310 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C00980A0 (IPsecPacketStateClone.c)
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppInsertReassembly @ 0x1C00D0DC0 (IppInsertReassembly.c)
 *     IppIncreaseReassemblySize @ 0x1C00D1B34 (IppIncreaseReassemblySize.c)
 *     IPsecVerifyFragment @ 0x1C00D1B8C (IPsecVerifyFragment.c)
 *     IppReassemblyHashKey @ 0x1C00D1E08 (IppReassemblyHashKey.c)
 *     IppCheckReassemblyQuota @ 0x1C00D1FEC (IppCheckReassemblyQuota.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C0157D84 (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01818B8 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C0186D68 (IppParseHeaderIntoPacket.c)
 *     IppDeleteFromReassemblySet @ 0x1C0192AE4 (IppDeleteFromReassemblySet.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int128 ***a4)
{
  __int128 *v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, void **, void **, int *, unsigned int *, __int64 *, unsigned int *); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char result; // al
  KSPIN_LOCK *v10; // r15
  KIRQL v11; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  __int16 v13; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  KSPIN_LOCK *v15; // rcx
  KSPIN_LOCK *v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  _LIST_ENTRY *v19; // r15
  __int64 v20; // rdx
  __int128 *v21; // rcx
  unsigned int v22; // r8d
  unsigned int Signature; // edx
  int v24; // ecx
  ULONG_PTR *p_Signature; // r12
  ULONG_PTR v26; // r11
  char *v27; // r15
  ULONG_PTR v28; // r9
  unsigned int v29; // r12d
  unsigned int v30; // r8d
  unsigned int v31; // r15d
  unsigned int v32; // eax
  __int128 **v33; // r15
  int v34; // r13d
  __int64 v35; // rax
  bool v36; // zf
  _QWORD *v37; // rax
  __int64 *v38; // rdx
  __int64 v39; // rax
  __int64 v40; // r8
  __int128 *v41; // r12
  __int128 *v42; // rcx
  __int64 v43; // r9
  __int64 v44; // r10
  __int64 v45; // r11
  __int64 *v46; // rax
  char v47; // cl
  int v48; // eax
  __int64 v49; // rdx
  int v50; // r15d
  bool v51; // sf
  __int128 *v52; // r15
  __int128 *v53; // r12
  __int64 *v54; // r15
  __int128 *v55; // rax
  _QWORD *v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int128 *v59; // rax
  __int64 v60; // rdx
  SIZE_T v61; // rax
  __int64 v62; // r10
  unsigned __int64 v63; // r12
  PVOID v64; // rax
  __int64 v65; // r9
  __int64 v66; // r10
  unsigned __int64 v67; // rdx
  int v68; // r8d
  __int64 v69; // rcx
  _DWORD *v70; // rcx
  int v71; // [rsp+30h] [rbp-D8h]
  ULONG_PTR v72; // [rsp+58h] [rbp-B0h]
  int v73; // [rsp+58h] [rbp-B0h]
  int v74; // [rsp+58h] [rbp-B0h]
  __int64 v75; // [rsp+60h] [rbp-A8h] BYREF
  __int128 *v76; // [rsp+68h] [rbp-A0h] BYREF
  int v77; // [rsp+70h] [rbp-98h] BYREF
  int v78; // [rsp+74h] [rbp-94h]
  unsigned int v79; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v80; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int128 *v81; // [rsp+80h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  void *v84; // [rsp+98h] [rbp-70h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v87; // [rsp+C8h] [rbp-40h] BYREF
  int v88; // [rsp+D0h] [rbp-38h]
  char v89; // [rsp+D4h] [rbp-34h]
  __int64 v90; // [rsp+D8h] [rbp-30h]
  int v91; // [rsp+E0h] [rbp-28h]
  char v92; // [rsp+E4h] [rbp-24h]
  __int64 v93; // [rsp+E8h] [rbp-20h]
  __int64 v94; // [rsp+F0h] [rbp-18h]
  int v95; // [rsp+F8h] [rbp-10h]
  __int64 v96; // [rsp+100h] [rbp-8h]
  __int64 v97; // [rsp+108h] [rbp+0h]
  char v98; // [rsp+110h] [rbp+8h]
  bool v99; // [rsp+111h] [rbp+9h]
  ULONG_PTR v100; // [rsp+118h] [rbp+10h]
  char v101[80]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v103; // [rsp+188h] [rbp+80h]

  v5 = (__int128 *)a3;
  memset(&Context, 0, sizeof(Context));
  v6 = *(__int64 (__fastcall **)(__int64, __int64, void **, void **, int *, unsigned int *, __int64 *, unsigned int *))(a1 + 208);
  v7 = *(_QWORD *)(a3 + 272);
  v8 = *(_QWORD *)(a3 + 8);
  LOBYTE(v78) = 0;
  result = v6(v8, v7, &Src, &v84, &v77, &v80, &v75, &v79);
  if ( !result )
    return result;
  if ( !*(_DWORD *)(a1 + 22516) )
  {
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741285;
    IppCompleteAndFreePacketList((__int64)v5, 0);
    return 1;
  }
  v10 = (KSPIN_LOCK *)(a1 + 22408);
  SpinLock = (PKSPIN_LOCK)(a1 + 22408);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22408));
  v72 = (unsigned int)IppReassemblyHashKey(*((_QWORD *)v5 + 24), v77, *((_QWORD *)v5 + 34));
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22456), v72, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_13:
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xB0uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, 0xB0uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
      NextEntryHashTable[2].Signature = 2LL;
      LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
      LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
      NextEntryHashTable[2].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)v5 + 24);
      v17 = v77;
      LODWORD(NextEntryHashTable[3].Signature) = -1;
      LODWORD(NextEntryHashTable[4].Linkage.Flink) = v17;
      if ( !a2 && (*(_BYTE *)(*((_QWORD *)v5 + 24) + 64LL) & 0x20) != 0 )
      {
        LOBYTE(v71) = 1;
        v76 = (__int128 *)FwppGetvSwitchNblContext(*((_QWORD *)v5 + 1));
        v18 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v71);
        v19 = (_LIST_ENTRY *)v18;
        if ( !v18 )
          goto LABEL_36;
        if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v76, v18, *((_QWORD *)v5 + 1)) )
        {
          LOBYTE(v20) = 1;
          NetioFreeNetBufferAndNetBufferList(v19, v20);
          v19 = 0LL;
        }
        if ( !v19 )
        {
LABEL_36:
          v15 = SpinLock;
          goto LABEL_15;
        }
        v21 = v76;
        NextEntryHashTable[7].Linkage.Flink = v19;
        NextEntryHashTable[6].Signature = (ULONG_PTR)v21;
        FwppReferencevSwitchNblContext(v21);
      }
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
      memmove((char *)&NextEntryHashTable[4].Linkage.Flink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      memmove((char *)&NextEntryHashTable[4].Signature + 4, v84, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      NextEntryHashTable->Signature = v72;
      NextEntryHashTable[6].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      LODWORD(NextEntryHashTable[6].Linkage.Blink) = *(_DWORD *)(*((_QWORD *)v5 + 1) + 272LL);
      IppInsertReassembly(a1 + 22408, (__int64)NextEntryHashTable);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
      v16 = (KSPIN_LOCK *)(a1 + 22408);
      goto LABEL_25;
    }
    v15 = v10;
LABEL_15:
    KeReleaseSpinLock(v15, v11);
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741670;
    goto LABEL_33;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != (_LIST_ENTRY *)*((_QWORD *)v5 + 24)
      || LODWORD(NextEntryHashTable[4].Linkage.Flink) != v77
      || !INET_UNALIGNED_ADDR_EQUAL(
            *(_WORD *)(a1 + 28),
            (__int64)&NextEntryHashTable[4].Linkage.Flink + 4,
            (__int64)Src)
      || !INET_UNALIGNED_ADDR_EQUAL(v13, (__int64)&NextEntryHashTable[4].Signature + 4, (__int64)v84) )
    {
      goto LABEL_11;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_11:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22456), &Context);
    if ( !NextEntryHashTable )
    {
      v10 = (KSPIN_LOCK *)(a1 + 22408);
      goto LABEL_13;
    }
  }
  v16 = (KSPIN_LOCK *)(a1 + 22408);
LABEL_25:
  KeReleaseSpinLockFromDpcLevel(v16);
  if ( !a2
    && (int)IPsecVerifyFragment(
              (void **)&NextEntryHashTable[6].Linkage.Flink,
              *((_QWORD *)v5 + 1),
              *(_DWORD *)(a1 + 24),
              *((unsigned int **)v5 + 32),
              *((unsigned int **)v5 + 30)) < 0 )
  {
LABEL_32:
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v11);
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741285;
    goto LABEL_33;
  }
  if ( LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(*((_QWORD *)v5 + 1) + 272LL) )
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = 0;
  v22 = v79;
  Signature = NextEntryHashTable[3].Signature;
  if ( v79 != -1 )
  {
    if ( Signature == -1 && HIDWORD(NextEntryHashTable[3].Signature) < v79 )
      goto LABEL_39;
    goto LABEL_32;
  }
  if ( Signature != -1 && Signature < v80 + (unsigned int)v75 )
    goto LABEL_32;
LABEL_39:
  v24 = v75;
  p_Signature = &NextEntryHashTable[5].Signature;
  v26 = NextEntryHashTable[5].Signature;
  v27 = (char *)&NextEntryHashTable[5].Signature;
  v73 = v75;
  if ( v26 )
  {
    v28 = NextEntryHashTable[5].Signature;
    v29 = v75 + v80;
    do
    {
      v30 = *(unsigned __int16 *)(v28 + 10);
      if ( v29 > v30 )
      {
        v74 = *(unsigned __int16 *)(v28 + 8);
        v31 = v74 + v30;
        if ( v74 + v30 > v80 )
        {
          v32 = v75 + v80;
          if ( v80 < v30 )
            v30 = v80;
          if ( v29 <= v31 )
            v32 = v31;
          v24 += v32 - v74 - v30 - v75;
        }
      }
      v27 = (char *)v28;
      v28 = *(_QWORD *)v28;
    }
    while ( v28 );
    p_Signature = &NextEntryHashTable[5].Signature;
    v22 = v79;
    v73 = v24;
  }
  if ( v24 <= 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v11);
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = -1073741248;
    goto LABEL_33;
  }
  if ( Signature == -1 )
  {
LABEL_55:
    if ( v22 != -1 && v22 == HIDWORD(NextEntryHashTable[3].Signature) + v24 )
      goto LABEL_57;
    *(_QWORD *)v27 = 0LL;
    v103 = *(_QWORD *)(*((_QWORD *)v5 + 1) + 8LL);
    v61 = MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v103 + 24));
    v62 = v103;
    v63 = (v61 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v63 + 16 + *(unsigned int *)(v103 + 24) >= v63 + 16 )
    {
      v64 = ExAllocatePoolWithTagPriority(
              (POOL_TYPE)512,
              v63 + 16 + *(unsigned int *)(v103 + 24),
              0x65725049u,
              LowPoolPriority);
      v62 = v103;
      *(_QWORD *)v27 = v64;
    }
    if ( *(_QWORD *)v27 )
    {
      **(_QWORD **)v27 = 0LL;
      *(_WORD *)(*(_QWORD *)v27 + 10LL) = v80;
      *(_WORD *)(*(_QWORD *)v27 + 8LL) = v75;
      v65 = *(_QWORD *)v27;
      v66 = *(unsigned int *)(v62 + 24);
      v67 = (*(_QWORD *)v27 + v63 + 16) & 0xFFFFFFFFFFFFF000uLL;
      v68 = (*(_WORD *)v27 + (_WORD)v63 + 16) & 0xFFF;
      v69 = (*(_WORD *)v27 + (_WORD)v63 + 16) & 0xFFF;
      *(_QWORD *)(v65 + 16) = 0LL;
      *(_WORD *)(v65 + 26) = 0;
      *(_QWORD *)(v65 + 48) = v67;
      *(_DWORD *)(v65 + 60) = v68;
      *(_WORD *)(v65 + 24) = 8 * (((unsigned __int64)(v66 + v69 + 4095) >> 12) + 6);
      *(_DWORD *)(v65 + 56) = v66;
      MmBuildMdlForNonPagedPool((PMDL)(*(_QWORD *)v27 + 16LL));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v103 + 8),
        *(unsigned int *)(v103 + 16),
        *(_QWORD *)v27 + v63 + 16,
        *(unsigned int *)(v103 + 24),
        v101);
      HIDWORD(NextEntryHashTable[3].Signature) += v73;
      if ( v79 != -1 )
        LODWORD(NextEntryHashTable[3].Signature) = v79;
      IppIncreaseReassemblySize(
        (__int64)SpinLock,
        (__int64)NextEntryHashTable,
        *(_DWORD *)(v103 + 24) + 256,
        *(_DWORD *)(v103 + 24));
      IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, v11);
      if ( !a2 )
      {
        v70 = (_DWORD *)*((_QWORD *)v5 + 26);
        if ( *v70 == 1701736521 )
          IppResolveNeighbor((__int64)v70, 0LL, 0, 0);
      }
      *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = 0;
LABEL_33:
      IppCompleteAndFreePacketList((__int64)v5, v11 == 2);
      return 1;
    }
    v15 = (KSPIN_LOCK *)&NextEntryHashTable[2];
    goto LABEL_15;
  }
  if ( Signature != HIDWORD(NextEntryHashTable[3].Signature) + v24 )
  {
    v24 = v73;
    goto LABEL_55;
  }
LABEL_57:
  if ( a2 )
  {
    v54 = (__int64 *)&v76;
    v55 = 0LL;
    v76 = 0LL;
    if ( v26 )
    {
      v56 = (_QWORD *)*p_Signature;
      do
      {
        LOBYTE(v71) = 1;
        v57 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                IppFragmentGroupNetBufferListsComplete,
                v56,
                v56 + 2,
                0LL,
                *((_DWORD *)v56 + 14),
                v71);
        *v54 = v57;
        if ( !v57 )
          break;
        *(_QWORD *)(v57 + 272) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
        v56 = *(_QWORD **)*p_Signature;
        *p_Signature = (ULONG_PTR)v56;
        v54 = (__int64 *)*v54;
      }
      while ( v56 );
      v55 = v76;
    }
    v58 = *((_QWORD *)v5 + 1);
    if ( *p_Signature )
    {
      *(_DWORD *)(v58 + 140) = -1073741670;
      v52 = v55;
      while ( v55 )
      {
        *((_DWORD *)v55 + 35) = -1073741670;
        v55 = *(__int128 **)v55;
      }
      goto LABEL_101;
    }
    *v54 = v58;
    v59 = v76;
    *((_QWORD *)v5 + 1) = 0LL;
    **a4 = v59;
    *a4 = (__int128 **)v58;
LABEL_97:
    v52 = 0LL;
    goto LABEL_101;
  }
  v81 = 0LL;
  v33 = &v81;
  if ( v26 )
  {
    v34 = v78;
    do
    {
      v35 = IppCopyPacket(a1, (__int128 **)v5);
      *v33 = (__int128 *)v35;
      if ( !v35 )
        break;
      *(_BYTE *)(v35 + 177) |= 0x20u;
      LOBYTE(v71) = 1;
      *((_QWORD *)*v33 + 1) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                IppFragmentGroupNetBufferListsComplete,
                                *p_Signature,
                                *p_Signature + 16,
                                0LL,
                                *(_DWORD *)(*p_Signature + 56),
                                v71);
      if ( !*((_QWORD *)*v33 + 1) )
        break;
      if ( EvaluateCurrentState((unsigned int **)&g_Feature_417574202_62351064_FeatureDescriptorDetails) )
        *p_Signature = *(_QWORD *)*p_Signature;
      if ( ((__int64)NextEntryHashTable[2].Linkage.Blink[4].Flink & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           NextEntryHashTable[6].Signature,
                           *((_QWORD *)*v33 + 1),
                           NextEntryHashTable[7].Linkage.Flink)
        || (int)IPsecPacketStateClone(*((_QWORD *)v5 + 1), *((_QWORD *)*v33 + 1)) < 0 )
      {
        break;
      }
      *(_QWORD *)(*((_QWORD *)*v33 + 1) + 272LL) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
      IppParseHeaderIntoPacket((char *)a1, *v33);
      v36 = !EvaluateCurrentState((unsigned int **)&g_Feature_417574202_62351064_FeatureDescriptorDetails);
      v37 = (_QWORD *)*p_Signature;
      if ( v36 )
      {
        v37 = (_QWORD *)*v37;
        *p_Signature = (ULONG_PTR)v37;
      }
      else
      {
        v34 = (unsigned __int8)v34;
        if ( !v37 )
          v34 = 1;
      }
      v33 = (__int128 **)*v33;
    }
    while ( v37 );
    v78 = v34;
  }
  if ( (!EvaluateCurrentState((unsigned int **)&g_Feature_417574202_62351064_FeatureDescriptorDetails) || !(_BYTE)v78)
    && (EvaluateCurrentState((unsigned int **)&g_Feature_417574202_62351064_FeatureDescriptorDetails) || *p_Signature) )
  {
    *v33 = v5;
    v5 = v81;
    goto LABEL_97;
  }
  *((_BYTE *)v5 + 177) |= 0x20u;
  v38 = &v85;
  *v33 = v5;
  v39 = *((_QWORD *)v5 + 26);
  v40 = *((_QWORD *)v5 + 27);
  v41 = v81;
  v85 = 0LL;
  v42 = v81;
  v43 = *(_QWORD *)(v39 + 16);
  v44 = *(_QWORD *)(v40 + 8);
  v76 = v5;
  v45 = *(_QWORD *)(v43 + 8);
  do
  {
    v46 = (__int64 *)*((_QWORD *)v42 + 1);
    *v38 = (__int64)v46;
    v38 = v46;
    v42 = *(__int128 **)v42;
  }
  while ( v42 );
  v98 = 1;
  v47 = *(_BYTE *)(*(_QWORD *)v44 + 64LL);
  v100 = NextEntryHashTable[6].Signature;
  v87 = v44;
  v99 = (v47 & 0x20) != 0;
  v88 = *(_DWORD *)(v40 + 24);
  v90 = v45;
  v91 = *(_DWORD *)(v43 + 24);
  v93 = *((_QWORD *)v41 + 32);
  v94 = *((_QWORD *)v41 + 30);
  v95 = *((_DWORD *)v41 + 62);
  v96 = *((_QWORD *)v41 + 26);
  v97 = v85;
  v89 = 0;
  v92 = 0;
  v48 = IppInspectForwardedFragmentGroup(*(unsigned int *)(a1 + 24), (__int64)&v87);
  v5 = v41;
  if ( v48 == 3 )
  {
    do
    {
      LOBYTE(v49) = v11 == 2;
      NetioDereferenceNetBufferList(*((_QWORD *)v5 + 1), v49);
      *((_QWORD *)v5 + 1) = 0LL;
      v5 = *(__int128 **)v5;
    }
    while ( v5 );
    v5 = v41;
    goto LABEL_97;
  }
  v50 = -1073741285;
  if ( (unsigned int)(v48 - 1) > 1 )
    v50 = 0;
  do
  {
    *(_DWORD *)(*((_QWORD *)v5 + 1) + 140LL) = v50;
    IppOptionalUpdateTosFieldOnFwdPkt((char *)a1, (__int64)v5);
    v5 = *(__int128 **)v5;
  }
  while ( v5 );
  v51 = v50 < 0;
  v52 = 0LL;
  v53 = v81;
  if ( v51 )
  {
    v5 = v81;
  }
  else
  {
    *(_QWORD *)v76 = *a4;
    *a4 = (__int128 **)v53;
  }
LABEL_101:
  IppDeleteFromReassemblySet(SpinLock, (__int64)NextEntryHashTable, v11);
  if ( v5 )
    IppCompleteAndFreePacketList((__int64)v5, v11 == 2);
  if ( v52 )
  {
    LOBYTE(v60) = v11 == 2;
    NetioDereferenceNetBufferListChain(v52, v60);
  }
  return 1;
}
