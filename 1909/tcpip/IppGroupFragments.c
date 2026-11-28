/*
 * XREFs of IppGroupFragments @ 0x1C0193DE8
 * Callers:
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018E5D0 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IPsecPacketStateClone @ 0x1C0062EB0 (IPsecPacketStateClone.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x1C006BB74 (IppCopyPacket.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00927FC (INET_UNALIGNED_ADDR_EQUAL.c)
 *     IppParseHeaderIntoPacket @ 0x1C00C2BAC (IppParseHeaderIntoPacket.c)
 *     IppInsertReassembly @ 0x1C00C9BC4 (IppInsertReassembly.c)
 *     IppIncreaseReassemblySize @ 0x1C00CA40C (IppIncreaseReassemblySize.c)
 *     IppReassemblyInsertFragment @ 0x1C00CA464 (IppReassemblyInsertFragment.c)
 *     IppReassemblyFindLocation @ 0x1C00CA498 (IppReassemblyFindLocation.c)
 *     IPsecVerifyFragment @ 0x1C00CA4E0 (IPsecVerifyFragment.c)
 *     IppReassemblyHashKey @ 0x1C00CA678 (IppReassemblyHashKey.c)
 *     IppCheckReassemblyQuota @ 0x1C00CA874 (IppCheckReassemblyQuota.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C01591E4 (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C0182EB4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppDeleteFromReassemblySet @ 0x1C0193B58 (IppDeleteFromReassemblySet.c)
 *     IppTraceReassemblyDrop @ 0x1C0194BB4 (IppTraceReassemblyDrop.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  char v6; // bl
  char result; // al
  char v8; // dl
  unsigned int v9; // ecx
  KSPIN_LOCK *v10; // r13
  KIRQL NewIrql; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v13; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  __int64 v15; // r8
  const wchar_t *v16; // r9
  int v17; // eax
  __int64 v18; // r13
  __int64 v19; // rax
  _LIST_ENTRY *v20; // rbx
  __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned int Flink; // ecx
  int v24; // edx
  _LIST_ENTRY *Blink; // rcx
  ULONG_PTR v26; // r13
  ULONG_PTR Signature; // rax
  _LIST_ENTRY *v28; // rcx
  _QWORD **v29; // rbx
  __int128 *v30; // rax
  __int64 v31; // rdx
  _LIST_ENTRY *v32; // rax
  __int64 **p_Location; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r13
  _QWORD *v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r10
  __int64 v40; // r11
  __int64 *v41; // rax
  char v42; // cl
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rdx
  int v46; // ebx
  _QWORD *v47; // r13
  unsigned int v48; // ebx
  _QWORD *v49; // r8
  __int64 v50; // rdx
  __int64 *v51; // r13
  __int64 v52; // rax
  __int64 v53; // r8
  _LIST_ENTRY *v54; // rax
  _QWORD *v55; // rbx
  _QWORD *v56; // rdx
  _QWORD **v57; // r8
  _QWORD *v58; // rax
  __int64 v59; // r13
  SIZE_T v60; // rbx
  SIZE_T v61; // rdx
  char *v62; // rax
  unsigned __int64 v63; // rbx
  __int64 v64; // r10
  _DWORD *v65; // rcx
  __int64 v66; // r8
  int v67; // [rsp+28h] [rbp-D8h]
  unsigned int v68; // [rsp+50h] [rbp-B0h] BYREF
  int v69; // [rsp+54h] [rbp-ACh] BYREF
  int v70; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v71; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v72; // [rsp+68h] [rbp-98h]
  _QWORD *v73; // [rsp+70h] [rbp-90h] BYREF
  __int64 *Location; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  void *v76; // [rsp+88h] [rbp-78h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v79[12]; // [rsp+B0h] [rbp-50h] BYREF
  char v80[80]; // [rsp+110h] [rbp+10h] BYREF
  int v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+170h] [rbp+70h]
  int v84; // [rsp+180h] [rbp+80h] BYREF
  _QWORD *v85; // [rsp+188h] [rbp+88h]

  v85 = a4;
  v81 = 14;
  memset(&Context, 0, sizeof(Context));
  v6 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **, void **, int *, int *, int *, unsigned int *))(a1 + 200))(
             *(_QWORD *)(a3 + 8),
             *(_QWORD *)(a3 + 272),
             &Src,
             &v76,
             &v69,
             &v70,
             &v84,
             &v68);
  if ( result )
  {
    if ( !*(_DWORD *)(a1 + 20412) )
    {
      IppTraceReassemblyDrop(1u);
      v8 = 0;
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741285;
LABEL_113:
      IppCompleteAndFreePacketList(a3, v8);
      return 1;
    }
    if ( !v84 )
    {
      v9 = 9;
LABEL_6:
      IppTraceReassemblyDrop(v9);
      v8 = 0;
LABEL_112:
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741285;
      goto LABEL_113;
    }
    if ( (unsigned int)(v70 + v84) > 0xFFFF )
    {
      v9 = 5;
      goto LABEL_6;
    }
    v10 = (KSPIN_LOCK *)(a1 + 20304);
    SpinLock = (PKSPIN_LOCK)(a1 + 20304);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20304));
    v72 = (unsigned int)IppReassemblyHashKey(*(_QWORD *)(a3 + 192), v69, *(_QWORD *)(a3 + 272));
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20352), v72, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        if ( NextEntryHashTable[2].Linkage.Blink == *(_LIST_ENTRY **)(a3 + 192)
          && LODWORD(NextEntryHashTable[5].Linkage.Blink) == v69
          && INET_UNALIGNED_ADDR_EQUAL(
               *(_WORD *)(a1 + 28),
               (__int64)&NextEntryHashTable[5].Linkage.Blink + 4,
               (__int64)Src)
          && INET_UNALIGNED_ADDR_EQUAL(v13, (__int64)&NextEntryHashTable[6].Linkage.Flink + 4, (__int64)v76) )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
          if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
            goto LABEL_34;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20352), &Context);
      }
      while ( NextEntryHashTable );
      v6 = a2;
    }
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xC8uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 20304), NewIrql);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
        goto LABEL_23;
      v16 = L"fragment group (IPNG)";
LABEL_22:
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, v16);
LABEL_23:
      IppTraceReassemblyDrop(3u);
LABEL_24:
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741670;
LABEL_25:
      v8 = NewIrql == 2;
      goto LABEL_113;
    }
    memset(PoolWithTagPriority, 0, 0xC8uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
    NextEntryHashTable[2].Signature = 2LL;
    LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
    LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
    NextEntryHashTable[2].Linkage.Blink = *(_LIST_ENTRY **)(a3 + 192);
    v17 = v69;
    LODWORD(NextEntryHashTable[5].Linkage.Flink) = -1;
    LODWORD(NextEntryHashTable[5].Linkage.Blink) = v17;
    NextEntryHashTable[4].Linkage.Flink = 0LL;
    NextEntryHashTable[4].Linkage.Blink = &NextEntryHashTable[4].Linkage;
    HIDWORD(NextEntryHashTable[5].Linkage.Flink) = 0;
    NextEntryHashTable[4].Signature = 0LL;
    *(_DWORD *)((char *)&NextEntryHashTable[3].Linkage.Blink + 6) = 0;
    WORD2(NextEntryHashTable[3].Linkage.Blink) = 0;
    if ( !v6 && (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 64LL) & 0x20) != 0 )
    {
      LOBYTE(v67) = 1;
      v18 = FwppGetvSwitchNblContext(*(_QWORD *)(a3 + 8));
      v19 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v67);
      v20 = (_LIST_ENTRY *)v19;
      if ( !v19 )
        goto LABEL_37;
      if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v18, v19, *(_QWORD *)(a3 + 8)) )
      {
        LOBYTE(v21) = 1;
        NetioFreeNetBufferAndNetBufferList(v20, v21);
        v20 = 0LL;
      }
      if ( !v20 )
      {
LABEL_37:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 20304), NewIrql);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
          goto LABEL_23;
        v16 = L"vmSwitch OOB data (IPNG)";
        goto LABEL_22;
      }
      NextEntryHashTable[8].Linkage.Flink = v20;
      NextEntryHashTable[7].Signature = v18;
      FwppReferencevSwitchNblContext(v18);
      v10 = (KSPIN_LOCK *)(a1 + 20304);
    }
    NextEntryHashTable[1].Linkage.Flink = 0LL;
    NextEntryHashTable[1].Linkage.Blink = 0LL;
    NextEntryHashTable[1].Signature = 0LL;
    RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
    HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
    memmove((char *)&NextEntryHashTable[5].Linkage.Blink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    memmove((char *)&NextEntryHashTable[6].Linkage.Flink + 4, v76, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    NextEntryHashTable->Signature = v72;
    NextEntryHashTable[7].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
    LODWORD(NextEntryHashTable[7].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL);
    IppInsertReassembly((__int64)v10, (__int64)NextEntryHashTable);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_34:
    KeReleaseSpinLockFromDpcLevel(v10);
    if ( !a2
      && (int)IPsecVerifyFragment(
                (__int64 *)&NextEntryHashTable[7],
                *(_QWORD *)(a3 + 8),
                *(_DWORD *)(a1 + 24),
                *(unsigned int **)(a3 + 256),
                *(unsigned int **)(a3 + 240)) < 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
      v22 = 8;
LABEL_111:
      IppTraceReassemblyDrop(v22);
      v8 = NewIrql == 2;
      goto LABEL_112;
    }
    if ( LODWORD(NextEntryHashTable[7].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL) )
      LODWORD(NextEntryHashTable[7].Linkage.Blink) = 0;
    Flink = (unsigned int)NextEntryHashTable[5].Linkage.Flink;
    if ( v68 == -1 )
    {
      if ( Flink != -1 && Flink < v70 + v84 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
        v22 = 11;
        goto LABEL_111;
      }
    }
    else if ( Flink != -1
           || WORD2(NextEntryHashTable[3].Linkage.Blink) > v68
           || HIWORD(NextEntryHashTable[3].Linkage.Blink) > v68 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
      v22 = 10;
      goto LABEL_111;
    }
    Location = IppReassemblyFindLocation(a1, (__int64)NextEntryHashTable, (unsigned __int16)v70, v84, NewIrql);
    if ( !Location )
    {
      IppTraceReassemblyDrop(0xCu);
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741248;
      goto LABEL_25;
    }
    v24 = (int)NextEntryHashTable[5].Linkage.Flink;
    if ( (v24 == -1 || v24 != v84 + HIDWORD(NextEntryHashTable[5].Linkage.Flink))
      && (v68 == -1 || v68 != v84 + HIDWORD(NextEntryHashTable[5].Linkage.Flink)) )
    {
      v59 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v60 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v59 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v61 = v60 + 16 + *(unsigned int *)(v59 + 24);
      if ( v61 >= v60 + 16 )
      {
        v62 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v61, 0x65725049u, LowPoolPriority);
        v82 = (__int64)v62;
        if ( v62 )
        {
          *(_QWORD *)v62 = 0LL;
          v63 = (unsigned __int64)&v62[v60 + 16];
          *((_WORD *)v62 + 5) = v70;
          *((_WORD *)v62 + 4) = v84;
          v64 = *(unsigned int *)(v59 + 24);
          *((_QWORD *)v62 + 2) = 0LL;
          *((_WORD *)v62 + 13) = 0;
          *((_DWORD *)v62 + 15) = v63 & 0xFFF;
          *((_DWORD *)v62 + 14) = v64;
          *((_QWORD *)v62 + 6) = v63 & 0xFFFFFFFFFFFFF000uLL;
          *((_WORD *)v62 + 12) = 8 * ((((v63 & 0xFFF) + v64 + 4095) >> 12) + 6);
          MmBuildMdlForNonPagedPool((PMDL)(v62 + 16));
          RtlCopyMdlToBuffer(*(_QWORD *)(v59 + 8), *(unsigned int *)(v59 + 16), v63, *(unsigned int *)(v59 + 24), v80);
          IppReassemblyInsertFragment((__int64)NextEntryHashTable, Location, v82);
          HIDWORD(NextEntryHashTable[5].Linkage.Flink) += v84;
          if ( v68 != -1 )
            LODWORD(NextEntryHashTable[5].Linkage.Flink) = v68;
          IppIncreaseReassemblySize(
            (__int64)SpinLock,
            (__int64)NextEntryHashTable,
            *(_DWORD *)(v59 + 24) + 256,
            *(_DWORD *)(v59 + 24));
          IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, NewIrql);
          if ( !a2 )
          {
            v65 = *(_DWORD **)(a3 + 208);
            if ( *v65 == 1701736521 )
              IppResolveNeighbor((__int64)v65, 0LL, 0, 0);
          }
          *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
          goto LABEL_25;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], NewIrql);
      IppTraceReassemblyDrop(3u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v66,
          L"fragment (IPNG)");
      goto LABEL_24;
    }
    Blink = NextEntryHashTable[4].Linkage.Blink;
    v26 = 0LL;
    Signature = NextEntryHashTable[4].Signature;
    v72 = 0LL;
    Blink->Flink = (_LIST_ENTRY *)Signature;
    v28 = NextEntryHashTable[4].Linkage.Flink;
    NextEntryHashTable[4].Signature = 0LL;
    if ( a2 )
    {
      v51 = (__int64 *)&v71;
      v71 = 0LL;
      if ( v28 )
      {
        while ( 1 )
        {
          LOBYTE(v67) = 1;
          v52 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                  IppFragmentGroupNetBufferListsComplete,
                  v28,
                  &v28[1],
                  0LL,
                  v28[3].Blink,
                  v67);
          *v51 = v52;
          if ( !v52 )
            break;
          *(_QWORD *)(v52 + 272) = LODWORD(NextEntryHashTable[7].Linkage.Blink);
          v54 = NextEntryHashTable[4].Linkage.Flink;
          v28 = v54->Flink;
          NextEntryHashTable[4].Linkage.Flink = v54->Flink;
          v51 = (__int64 *)*v51;
          if ( !v28 )
            goto LABEL_91;
        }
        v28 = NextEntryHashTable[4].Linkage.Flink;
        v81 = 3;
LABEL_91:
        v55 = v71;
        if ( v28 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
            McTemplateK0z(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v53,
              L"fragment group (IPNG)");
          v26 = (ULONG_PTR)v55;
          *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741670;
          while ( v55 )
          {
            *((_DWORD *)v55 + 35) = -1073741670;
            v55 = (_QWORD *)*v55;
          }
          goto LABEL_78;
        }
      }
      v56 = *(_QWORD **)(a3 + 8);
      v57 = (_QWORD **)v85;
      *v51 = (__int64)v56;
      v58 = v71;
      *(_QWORD *)(a3 + 8) = 0LL;
      **v57 = v58;
      *v57 = v56;
    }
    else
    {
      v73 = 0LL;
      v29 = &v73;
      while ( v28 )
      {
        v30 = IppCopyPacket(a1, a3);
        *v29 = v30;
        if ( !v30 )
        {
          v81 = 3;
          break;
        }
        *((_BYTE *)v30 + 177) |= 0x20u;
        LOBYTE(v67) = 1;
        (*v29)[1] = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                      IppFragmentGroupNetBufferListsComplete,
                      NextEntryHashTable[4].Linkage.Flink,
                      &NextEntryHashTable[4].Linkage.Flink[1],
                      0LL,
                      NextEntryHashTable[4].Linkage.Flink[3].Blink,
                      v67);
        v31 = (*v29)[1];
        if ( !v31
          || ((__int64)NextEntryHashTable[2].Linkage.Blink[4].Flink & 0x20) != 0
          && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                             NextEntryHashTable[7].Signature,
                             v31,
                             NextEntryHashTable[8].Linkage.Flink)
          || (int)IPsecPacketStateClone(*(_QWORD *)(a3 + 8), (*v29)[1]) < 0 )
        {
          v81 = 3;
          break;
        }
        *(_QWORD *)((*v29)[1] + 272LL) = LODWORD(NextEntryHashTable[7].Linkage.Blink);
        IppParseHeaderIntoPacket((char *)a1, *v29);
        v32 = NextEntryHashTable[4].Linkage.Flink;
        v28 = v32->Flink;
        NextEntryHashTable[4].Linkage.Flink = v32->Flink;
        v29 = (_QWORD **)*v29;
      }
      if ( NextEntryHashTable[4].Linkage.Flink )
      {
        *v29 = (_QWORD *)a3;
        a3 = (__int64)v73;
        goto LABEL_78;
      }
      Location = 0LL;
      memset(v79, 0, 0x58uLL);
      *(_BYTE *)(a3 + 177) |= 0x20u;
      p_Location = &Location;
      *v29 = (_QWORD *)a3;
      v34 = *(_QWORD *)(a3 + 208);
      v35 = *(_QWORD *)(a3 + 216);
      v36 = (__int64)v73;
      v71 = (_QWORD *)a3;
      v37 = v73;
      v38 = *(_QWORD *)(v34 + 16);
      v39 = *(_QWORD *)(v35 + 8);
      v40 = *(_QWORD *)(v38 + 8);
      do
      {
        v41 = (__int64 *)v37[1];
        *p_Location = v41;
        p_Location = (__int64 **)v41;
        v37 = (_QWORD *)*v37;
      }
      while ( v37 );
      LOBYTE(v79[9]) = 1;
      v42 = *(_BYTE *)(*(_QWORD *)v39 + 64LL);
      v79[10] = NextEntryHashTable[7].Signature;
      v79[0] = v39;
      BYTE1(v79[9]) = (v42 & 0x20) != 0;
      v43 = *(unsigned int *)(a1 + 24);
      LODWORD(v79[1]) = *(_DWORD *)(v35 + 24);
      v79[2] = v40;
      LODWORD(v79[3]) = *(_DWORD *)(v38 + 24);
      v79[4] = *(_QWORD *)(v36 + 256);
      v79[5] = *(_QWORD *)(v36 + 240);
      LODWORD(v79[6]) = *(_DWORD *)(v36 + 248);
      v79[7] = *(_QWORD *)(v36 + 208);
      v79[8] = Location;
      BYTE4(v79[1]) = 0;
      BYTE4(v79[3]) = 0;
      v44 = IppInspectForwardedFragmentGroup(v43, (__int64)v79);
      a3 = v36;
      if ( v44 == 3 )
      {
        do
        {
          LOBYTE(v45) = NewIrql == 2;
          NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), v45);
          *(_QWORD *)(a3 + 8) = 0LL;
          a3 = *(_QWORD *)a3;
        }
        while ( a3 );
        a3 = v36;
        v26 = 0LL;
        goto LABEL_78;
      }
      v46 = -1073741285;
      if ( (unsigned int)(v44 - 1) > 1 )
        v46 = 0;
      do
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = v46;
        IppOptionalUpdateTosFieldOnFwdPkt((char *)a1, a3);
        a3 = *(_QWORD *)a3;
      }
      while ( a3 );
      v47 = v73;
      if ( v46 < 0 )
      {
        a3 = (__int64)v73;
        v48 = 2;
        v26 = v72;
LABEL_79:
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 20304), (__int64)NextEntryHashTable, NewIrql);
        if ( a3 )
        {
          IppTraceReassemblyDrop(v48);
          IppCompleteAndFreePacketList(a3, NewIrql == 2);
        }
        if ( v26 )
        {
          LOBYTE(v50) = NewIrql == 2;
          NetioDereferenceNetBufferListChain(v26, v50);
        }
        return 1;
      }
      v49 = v85;
      *v71 = *v85;
      *v49 = v47;
    }
    v26 = v72;
LABEL_78:
    v48 = v81;
    goto LABEL_79;
  }
  return result;
}
