/*
 * XREFs of NtfsPerformHotFix @ 0x1C020A830
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013F10 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00145E0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C0016954 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_ @ 0x1C00443C4 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_LL @ 0x1C00483AC (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C004C4FC (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C0137B00 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     LfsFlushToLsn @ 0x1C0149140 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C0150FF0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C015247C (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01F6150 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020D848 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r14d
  void *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _OWORD *v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rcx
  ULONG_PTR v10; // rax
  __int64 v11; // r15
  LARGE_INTEGER v12; // r13
  char v13; // cl
  void *v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r9
  LARGE_INTEGER v21; // rsi
  BOOLEAN v22; // dl
  bool v23; // zf
  __int64 v24; // rax
  _QWORD *v25; // rcx
  LONGLONG v26; // rcx
  struct _ERESOURCE *v27; // rcx
  PSLIST_ENTRY Scb; // rsi
  __int64 v29; // rsi
  __int64 v30; // rsi
  unsigned int j; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // rsi
  __int64 v43; // r13
  PVOID v44; // r13
  struct _MDL *v45; // rsi
  __int64 v46; // rax
  __int64 v47; // rcx
  struct _ERESOURCE *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  struct _ERESOURCE *v51; // rcx
  __int64 v52; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-268h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-268h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-268h]
  BOOLEAN v56; // [rsp+70h] [rbp-218h] BYREF
  char v57; // [rsp+71h] [rbp-217h]
  char v58; // [rsp+72h] [rbp-216h]
  char v59; // [rsp+73h] [rbp-215h]
  char v60; // [rsp+74h] [rbp-214h]
  int v61; // [rsp+78h] [rbp-210h]
  unsigned int v62; // [rsp+7Ch] [rbp-20Ch]
  __int64 v63; // [rsp+80h] [rbp-208h]
  __int64 v64; // [rsp+88h] [rbp-200h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-1F8h] BYREF
  PMDL Mdl; // [rsp+98h] [rbp-1F0h]
  char v67; // [rsp+A0h] [rbp-1E8h]
  unsigned int v68; // [rsp+A4h] [rbp-1E4h]
  __int64 v69; // [rsp+A8h] [rbp-1E0h]
  LARGE_INTEGER v70; // [rsp+B0h] [rbp-1D8h] BYREF
  _QWORD *v71; // [rsp+B8h] [rbp-1D0h]
  PSLIST_ENTRY v72; // [rsp+C0h] [rbp-1C8h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-1C0h] BYREF
  unsigned __int64 v74; // [rsp+D0h] [rbp-1B8h]
  int v75; // [rsp+D8h] [rbp-1B0h]
  unsigned int v76; // [rsp+DCh] [rbp-1ACh]
  int v77; // [rsp+E0h] [rbp-1A8h]
  int v78[2]; // [rsp+E8h] [rbp-1A0h] BYREF
  int v79[2]; // [rsp+F0h] [rbp-198h] BYREF
  int v80[2]; // [rsp+F8h] [rbp-190h] BYREF
  LARGE_INTEGER v81; // [rsp+100h] [rbp-188h]
  PVOID v82; // [rsp+108h] [rbp-180h]
  PVOID Object; // [rsp+110h] [rbp-178h]
  __int64 v84; // [rsp+118h] [rbp-170h] BYREF
  int v85; // [rsp+120h] [rbp-168h]
  unsigned int v86; // [rsp+124h] [rbp-164h]
  signed int v87; // [rsp+128h] [rbp-160h]
  LARGE_INTEGER v88; // [rsp+130h] [rbp-158h] BYREF
  LONGLONG v89; // [rsp+138h] [rbp-150h] BYREF
  __int64 v90; // [rsp+140h] [rbp-148h]
  int v91[2]; // [rsp+148h] [rbp-140h] BYREF
  __int64 i; // [rsp+150h] [rbp-138h]
  _QWORD *v93; // [rsp+158h] [rbp-130h]
  LONGLONG QuadPart; // [rsp+160h] [rbp-128h]
  __int64 v95; // [rsp+168h] [rbp-120h]
  unsigned __int64 v96; // [rsp+170h] [rbp-118h]
  void *v97; // [rsp+178h] [rbp-110h]
  void *v98; // [rsp+180h] [rbp-108h]
  const void *v99[4]; // [rsp+188h] [rbp-100h] BYREF
  LARGE_INTEGER v100; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v101; // [rsp+1B0h] [rbp-D8h]
  __int64 v102; // [rsp+1B8h] [rbp-D0h]
  __int64 v103; // [rsp+1C0h] [rbp-C8h]
  __int128 v104; // [rsp+1C8h] [rbp-C0h] BYREF
  __int128 v105; // [rsp+1D8h] [rbp-B0h]
  __int64 v106; // [rsp+1E8h] [rbp-A0h]
  __int64 v107[15]; // [rsp+1F0h] [rbp-98h] BYREF

  v69 = a1;
  v104 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  *(_QWORD *)v79 = 0LL;
  v88.QuadPart = 0LL;
  *(_QWORD *)v78 = 0LL;
  v84 = 0LL;
  v89 = 0LL;
  *(_QWORD *)v80 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v58 = 1;
  v60 = 1;
  v59 = 0;
  v2 = 0;
  v68 = 0;
  v95 = 0LL;
  v72 = 0LL;
  Mdl = 0LL;
  v57 = 0;
  v3 = *(void **)(a1 + 104);
  Object = v3;
  v98 = v3;
  memset(&v107[12], 0, 24);
  v102 = a1;
  KeEnterCriticalRegion();
  v7 = *(_OWORD **)(a1 + 112);
  if ( v7 )
  {
    *(_OWORD *)&v107[13] = *v7;
    v8 = &v107[13];
    v107[12] = (__int64)&v107[13];
  }
  else
  {
    v8 = 0LL;
    v107[12] = 0LL;
  }
  v103 = IoSetActivityIdThread(v8, v4, v5, v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_START, (const GUID *)v107[12], a1, 4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v10 = NtfsInitializeTopLevelIrp((__int64)&v104, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v10);
  NtfsDecodeFileObject(a1, (__int64)v3, (__int64)v79, &v88, (__int64)v78, (__int64)&v84, 0);
  v11 = *(_QWORD *)v79;
  v93 = *(_QWORD **)(*(_QWORD *)v79 + 88LL);
  v99[2] = v93;
  v71 = v93;
  v12 = *(LARGE_INTEGER *)(a1 + 520);
  v81 = v12;
  QuadPart = v12.QuadPart;
  v100 = v12;
  v13 = *(_BYTE *)(*(_QWORD *)v79 + 488LL);
  v63 = v12.QuadPart >> v13;
  v90 = v12.QuadPart >> v13;
  v84 = *(__int64 *)(a1 + 528) >> v13;
  v64 = v84;
  v99[3] = (const void *)v84;
  v62 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v79 + 480LL) + *(_DWORD *)(a1 + 536)) >> *(_DWORD *)(*(_QWORD *)v79 + 488LL);
  v76 = v62;
  v86 = v62;
  v14 = *(void **)(a1 + 576);
  v82 = v14;
  v97 = v14;
  *(_QWORD *)(a1 + 576) = 0LL;
  v77 = *(_DWORD *)(a1 + 584);
  v85 = v77;
  *(_DWORD *)(a1 + 584) = 0;
  v15 = *(_QWORD *)(a1 + 32);
  v74 = v15;
  v96 = v15;
  v101 = v15;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v15 )
  {
    v2 = *(_DWORD *)(v15 + 48);
    v68 = v2;
  }
  v87 = v2;
  memset(v107, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v104 + 1) = v12;
  v16 = *(_QWORD *)v78;
  *(_QWORD *)&v105 = *(_QWORD *)v78;
  NtfsAcquireExclusiveVcb(a1, v11, 1);
  if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
  {
    NtfsCleanupAttributeContext(v17, v107);
    NtfsReleaseVcb(a1, v11);
    if ( v14 )
      ObfDereferenceObject(v14);
    if ( NtfsStatusDebugFlags
      && v2 != 294
      && v2
      && v2 - 298 > 1
      && v2 < 0xFFFFFFED
      && v2 != -1073741608
      && v2 != -1073741802
      && v2 + 2147483643 > 1
      && v2 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v2, 803882LL);
    }
    LOBYTE(v18) = v74 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v74, v2, v18, (v2 & 0x80000000) == 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      v20 = a1;
      goto LABEL_168;
    }
    goto LABEL_169;
  }
  v21 = v88;
  if ( !*(_QWORD *)(v16 + 16) )
    goto LABEL_46;
  v70.QuadPart = 0LL;
  v22 = 0;
  v56 = 0;
  if ( *(_WORD *)v88.QuadPart == 1794 )
  {
    v70 = v88;
  }
  else if ( *(_QWORD *)(v88.QuadPart + 16) )
  {
    v70 = *(LARGE_INTEGER *)(v88.QuadPart + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v70.QuadPart + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v70.QuadPart + 96) + 2168LL)) )
      {
        if ( v56 )
          ExReleaseResourceLite(*(PERESOURCE *)(v70.QuadPart + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v70.QuadPart + 96) + 9712LL), Executive, 0, 0, 0LL);
        goto LABEL_37;
      }
      v22 = v56;
    }
    v23 = v22 == 0;
    if ( v22 )
      goto LABEL_39;
LABEL_37:
    v22 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v70.QuadPart + 112), 1u);
    v56 = v22;
  }
  while ( v22 );
  v23 = 1;
LABEL_39:
  v11 = *(_QWORD *)v79;
  if ( !v23 )
  {
    v24 = 0LL;
    v25 = (_QWORD *)(a1 + 40);
    while ( *v25 && *v25 != v21.QuadPart )
    {
      v24 = (unsigned int)(v24 + 1);
      ++v25;
      if ( (unsigned int)v24 >= 2 )
        goto LABEL_46;
    }
    *(LARGE_INTEGER *)(a1 + 8 * v24 + 40) = v21;
  }
LABEL_46:
  NtfsAcquireAllFiles(a1, v11, 7LL);
  if ( v16 == *(_QWORD *)(v11 + 72) || v16 == *(_QWORD *)(v11 + 48) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v16 + 168), v16, 8);
    if ( *(_WORD *)v21.QuadPart == 1794 )
      v27 = (struct _ERESOURCE *)(*(_QWORD *)(v21.QuadPart + 104) + 64LL);
    else
      v27 = *(struct _ERESOURCE **)(v21.QuadPart + 8);
    ExReleaseResourceLite(v27);
  }
  if ( (*(_DWORD *)(v16 + 496) & 0x42) != 0 )
  {
    v44 = v82;
  }
  else
  {
    if ( (*(_DWORD *)(v21.QuadPart + 4) & 4) != 0 && (*(_DWORD *)(v16 + 184) & 0x10) != 0 )
    {
      v56 = 0;
      i = 0LL;
      *(_QWORD *)v91 = 0LL;
      v99[0] = (const void *)786444;
      v99[1] = L"Mirror";
      Scb = NtfsCreateScb(a1, *(_QWORD *)(v16 + 168), 128, v99, 0, 0LL, (char *)&v56);
      v72 = Scb;
      *((_WORD *)&Scb[15].Next + 4) = 0;
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
      NtfsSnapshotScb(a1, (__int64)Scb);
      v29 = 0LL;
      for ( i = 0LL; ; i = v29 )
      {
        LOBYTE(v26) = *(_BYTE *)(v11 + 488);
        if ( v29 >= (__int64)(*(unsigned int *)(v11 + 480) + *(_QWORD *)(v16 + 24)) >> v26
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(v16 + 384, v29, (LONGLONG *)v91, (LONGLONG *)v80, 0LL, 0LL, 0LL, 0LL) )
        {
          break;
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (__int64)&v72[24],
                                 v29,
                                 *(LONGLONG *)v91,
                                 *(unsigned __int64 *)v80,
                                 0,
                                 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 803992LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803992LL);
        }
        v29 += *(_QWORD *)v80;
      }
      v95 = v16;
      v16 = (__int64)v72;
      *(_QWORD *)v78 = v72;
    }
    v30 = v63;
    for ( j = v62; j; v76 = j )
    {
      if ( !NtfsLookupAllocation(a1, (__int64)v71, v64, &v89, (LONGLONG *)v80)
        && NtfsLookupAllocation(a1, v16, v30, &v89, (LONGLONG *)v80)
        && v89 == v64 )
      {
        *(_DWORD *)(*(_QWORD *)(v16 + 168) + 16LL) |= 1u;
        if ( !v74 )
        {
          v75 = 100;
          NtfsCreateInternalAttributeStream(a1, v16, 0, 0, (__int64)&qword_1C00680E0, 0LL);
          v61 = 0;
          NtfsPinStream(a1, v16, v81, *(_DWORD *)(v11 + 356), &Bcb, &VirtualAddress);
          Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v11 + 356), 0, 0, 0LL);
          MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
          v57 = 1;
          --v75;
          v30 = v63;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(Timeouta) = HIDWORD(v90);
          WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v32, v30, Timeouta);
        }
        NtfsSnapshotScb(a1, v16);
        v33 = *(_QWORD *)(v16 + 480);
        if ( v30 < *(_QWORD *)(v33 + 64) )
        {
          *(_QWORD *)(v33 + 64) = v30;
          v33 = *(_QWORD *)(v16 + 480);
        }
        if ( v30 > *(_QWORD *)(v33 + 72) )
          *(_QWORD *)(v33 + 72) = v30;
        NtfsDeallocateClusters(a1, v11, v16, v30, v30, (ULONG *)(v16 + 456));
        if ( !NtfsLookupInFileRecord(
                a1,
                v71[21],
                (_DWORD *)(v71[21] + 8LL),
                *((_DWORD *)v71 + 60),
                (PCUNICODE_STRING)(v71 + 31),
                0LL,
                0,
                0LL,
                0,
                (__int64)v107)
          && (v71[62] & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 804159, v35, (int *)(v71[21] + 8LL), v71[21], 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C453FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804159LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v71[21] + 8, v71[21], 804159LL);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(Timeoutb) = HIDWORD(v64);
          WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v34, v64, Timeoutb);
        }
        NtfsAddBadCluster(a1, v11, v64);
        v59 = 1;
        v67 = 1;
        NtfsSnapshotScb(a1, (__int64)v71);
        v36 = (__int64)v71;
        v37 = v71[60];
        if ( v37 )
        {
          if ( v64 < *(_QWORD *)(v37 + 64) )
          {
            *(_QWORD *)(v37 + 64) = v64;
            v37 = v93[60];
          }
          *(_QWORD *)(v37 + 72) = 0x7FFFFFFFFFFFFFFFLL;
        }
        NtfsAddAttributeAllocation(a1, v36, v107, &v64, &NtfsLarge1, 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
        }
        NtfsAddAllocation(a1, 0LL, v16, v30, 1LL, 0, 0LL);
        NtfsCleanupAttributeContext(v38, v107);
        if ( !v74 )
        {
          v70 = v81;
          MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v11 + 356));
          MmUnlockPages(Mdl);
          v57 = 0;
          IoFreeMdl(Mdl);
          Mdl = 0LL;
          CcSetDirtyPinnedData(Bcb, 0LL);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          VirtualAddress = 0LL;
          if ( (*(_DWORD *)(v16 + 496) & 1) != 0 )
            v70.QuadPart -= *(_QWORD *)(*(_QWORD *)(v16 + 176) + 1952LL);
          if ( v16 != *(_QWORD *)(v11 + 64) )
          {
            v61 = NtfsFlushUserStream(a1, v16, (__int64)&v70, *(_DWORD *)(v11 + 356), 0);
            if ( v61 < 0 )
            {
              v39 = *(_QWORD *)(a1 + 136);
              if ( a1 != v39 && *(_BYTE *)(a1 + 28) == 3 )
                v39 = a1;
              if ( *(int *)(v39 + 20) < 0 )
              {
                v40 = *(_DWORD *)(v39 + 16);
                if ( (v40 & 0x20000) != 0 )
                {
                  *(_DWORD *)(v39 + 20) = 0;
                  *(_DWORD *)(v39 + 16) = v40 & 0xFFFDFFFF;
                }
              }
            }
          }
          v30 = v63;
        }
        NtfsCommitCurrentTransaction(a1);
        if ( v16 == *(_QWORD *)(v11 + 64) )
        {
          v41 = *(_QWORD *)(v11 + 48);
          if ( *(_QWORD *)(v41 + 264) )
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v41 + 272) + 16LL),
              &NtfsLarge0,
              4 * *(_DWORD *)(v11 + 360),
              0LL);
        }
        else
        {
          NtfsWriteLog(a1, v16, 0LL, 23, 0LL, 0, 0, 0LL, 0, v30 << *(_BYTE *)(v11 + 488), 0, 0, *(_DWORD *)(v11 + 356));
          NtfsCommitCurrentTransaction(a1);
        }
        LfsFlushToLsn(*(_QWORD *)(v11 + 232), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
        }
      }
      v63 = ++v30;
      v90 = v30;
      ++v64;
      v26 = *(unsigned int *)(v11 + 356) + v81.QuadPart;
      v81.QuadPart = v26;
      QuadPart = v26;
      j = v62 - 1;
      v62 = j;
    }
    v42 = (__int64)v72;
    if ( v72 )
    {
      v43 = v95;
      NtfsSwapMcbs((__int64)&v72[24], v95 + 384);
      NtfsTeardownStructures(a1, v42, 0LL, 0, 0LL);
      *(_QWORD *)v78 = v43;
    }
    if ( v59 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
        v11,
        Object,
        v82,
        (LARGE_INTEGER)v100.QuadPart,
        v84,
        v86,
        v77);
    v44 = v82;
  }
  NtfsCleanupAttributeContext(v26, v107);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  v45 = Mdl;
  if ( v57 )
  {
    MmUnlockPages(Mdl);
    v57 = 0;
  }
  if ( v45 )
  {
    IoFreeMdl(v45);
    Mdl = 0LL;
  }
  if ( v58 )
  {
    NtfsReleaseAllFiles(a1, v11, 6);
  }
  else
  {
    v46 = *(_QWORD *)(v11 + 72);
    if ( v46 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v46 + 168) + 104LL) + 64LL)) )
    {
      v47 = *(_QWORD *)(v11 + 72);
      if ( *(_WORD *)v47 == 1794 )
        v48 = (struct _ERESOURCE *)(*(_QWORD *)(v47 + 104) + 64LL);
      else
        v48 = *(struct _ERESOURCE **)(v47 + 8);
      ExReleaseResourceLite(v48);
    }
    v49 = *(_QWORD *)(v11 + 48);
    if ( v49 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v49 + 168) + 104LL) + 64LL)) )
    {
      v50 = *(_QWORD *)(v11 + 48);
      if ( *(_WORD *)v50 == 1794 )
        v51 = (struct _ERESOURCE *)(*(_QWORD *)(v50 + 104) + 64LL);
      else
        v51 = *(struct _ERESOURCE **)(v50 + 8);
      ExReleaseResourceLite(v51);
    }
    NtfsReleaseVcb(a1, v11);
  }
  NtfsReleaseVcb(a1, v11);
  ObfDereferenceObject(Object);
  if ( v44 )
    ObfDereferenceObject(v44);
  if ( NtfsStatusDebugFlags
    && v2 != 294
    && v2
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741608
    && v2 != -1073741802
    && v2 + 2147483643 > 1
    && v2 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v2, 804531LL);
  }
  LOBYTE(v52) = v101 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v74, v2, v52, v87 >= 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    v20 = v102;
LABEL_168:
    LODWORD(Timeout) = 4;
    McTemplateK0pq_EtwWriteTransfer(v19, &WORKITEM_COMPLETE, (const GUID *)v107[12], v20, Timeout);
  }
LABEL_169:
  IoClearActivityIdThread(v103);
  KeLeaveCriticalRegion();
}
