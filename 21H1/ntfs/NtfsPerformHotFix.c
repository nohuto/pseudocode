/*
 * XREFs of NtfsPerformHotFix @ 0x1C020B130
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0011B70 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00133A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_ @ 0x1C0044994 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_LL @ 0x1C004897C (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C004CACC (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsPinStream @ 0x1C0118D4C (NtfsPinStream.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C01210D0 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     LfsFlushToLsn @ 0x1C0142190 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C0151C60 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C01530EC (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01F6A60 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020E148 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r14d
  void *v3; // rsi
  __int64 v4; // rdx
  _OWORD *v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rcx
  ULONG_PTR v8; // rax
  __int64 v9; // r15
  LARGE_INTEGER v10; // r13
  char v11; // cl
  void *v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r9
  LARGE_INTEGER v19; // rsi
  BOOLEAN v20; // dl
  bool v21; // zf
  __int64 v22; // rax
  _QWORD *v23; // rcx
  LONGLONG v24; // rcx
  struct _ERESOURCE *v25; // rcx
  PSLIST_ENTRY Scb; // rsi
  __int64 v27; // rsi
  __int64 v28; // rsi
  unsigned int j; // eax
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rsi
  __int64 v41; // r13
  PVOID v42; // r13
  struct _MDL *v43; // rsi
  __int64 v44; // rax
  __int64 v45; // rcx
  struct _ERESOURCE *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  struct _ERESOURCE *v49; // rcx
  __int64 v50; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-268h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-268h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-268h]
  BOOLEAN v54; // [rsp+70h] [rbp-218h] BYREF
  char v55; // [rsp+71h] [rbp-217h]
  char v56; // [rsp+72h] [rbp-216h]
  char v57; // [rsp+73h] [rbp-215h]
  char v58; // [rsp+74h] [rbp-214h]
  int v59; // [rsp+78h] [rbp-210h]
  unsigned int v60; // [rsp+7Ch] [rbp-20Ch]
  __int64 v61; // [rsp+80h] [rbp-208h]
  __int64 v62; // [rsp+88h] [rbp-200h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-1F8h] BYREF
  PMDL Mdl; // [rsp+98h] [rbp-1F0h]
  char v65; // [rsp+A0h] [rbp-1E8h]
  unsigned int v66; // [rsp+A4h] [rbp-1E4h]
  __int64 v67; // [rsp+A8h] [rbp-1E0h]
  LARGE_INTEGER v68; // [rsp+B0h] [rbp-1D8h] BYREF
  _QWORD *v69; // [rsp+B8h] [rbp-1D0h]
  PSLIST_ENTRY v70; // [rsp+C0h] [rbp-1C8h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-1C0h] BYREF
  unsigned __int64 v72; // [rsp+D0h] [rbp-1B8h]
  int v73; // [rsp+D8h] [rbp-1B0h]
  unsigned int v74; // [rsp+DCh] [rbp-1ACh]
  int v75; // [rsp+E0h] [rbp-1A8h]
  __int64 v76; // [rsp+E8h] [rbp-1A0h] BYREF
  __int64 v77; // [rsp+F0h] [rbp-198h] BYREF
  int v78[2]; // [rsp+F8h] [rbp-190h] BYREF
  LARGE_INTEGER v79; // [rsp+100h] [rbp-188h]
  PVOID v80; // [rsp+108h] [rbp-180h]
  PVOID Object; // [rsp+110h] [rbp-178h]
  __int64 v82; // [rsp+118h] [rbp-170h] BYREF
  int v83; // [rsp+120h] [rbp-168h]
  unsigned int v84; // [rsp+124h] [rbp-164h]
  signed int v85; // [rsp+128h] [rbp-160h]
  LARGE_INTEGER v86; // [rsp+130h] [rbp-158h] BYREF
  LONGLONG v87; // [rsp+138h] [rbp-150h] BYREF
  __int64 v88; // [rsp+140h] [rbp-148h]
  int v89[2]; // [rsp+148h] [rbp-140h] BYREF
  __int64 i; // [rsp+150h] [rbp-138h]
  _QWORD *v91; // [rsp+158h] [rbp-130h]
  LONGLONG QuadPart; // [rsp+160h] [rbp-128h]
  __int64 v93; // [rsp+168h] [rbp-120h]
  unsigned __int64 v94; // [rsp+170h] [rbp-118h]
  void *v95; // [rsp+178h] [rbp-110h]
  void *v96; // [rsp+180h] [rbp-108h]
  const void *v97[4]; // [rsp+188h] [rbp-100h] BYREF
  LARGE_INTEGER v98; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v99; // [rsp+1B0h] [rbp-D8h]
  __int64 v100; // [rsp+1B8h] [rbp-D0h]
  __int64 v101; // [rsp+1C0h] [rbp-C8h]
  __int128 v102; // [rsp+1C8h] [rbp-C0h] BYREF
  __int128 v103; // [rsp+1D8h] [rbp-B0h]
  __int64 v104; // [rsp+1E8h] [rbp-A0h]
  __int64 v105[15]; // [rsp+1F0h] [rbp-98h] BYREF

  v67 = a1;
  v102 = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  v77 = 0LL;
  v86.QuadPart = 0LL;
  v76 = 0LL;
  v82 = 0LL;
  v87 = 0LL;
  *(_QWORD *)v78 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v56 = 1;
  v58 = 1;
  v57 = 0;
  v2 = 0;
  v66 = 0;
  v93 = 0LL;
  v70 = 0LL;
  Mdl = 0LL;
  v55 = 0;
  v3 = *(void **)(a1 + 104);
  Object = v3;
  v96 = v3;
  memset(&v105[12], 0, 24);
  v100 = a1;
  KeEnterCriticalRegion();
  v5 = *(_OWORD **)(a1 + 112);
  if ( v5 )
  {
    *(_OWORD *)&v105[13] = *v5;
    v6 = &v105[13];
    v105[12] = (__int64)&v105[13];
  }
  else
  {
    v6 = 0LL;
    v105[12] = 0LL;
  }
  v101 = IoSetActivityIdThread(v6, v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, (const GUID *)v105[12], a1, 4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v102, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, (__int64)v3, (__int64)&v77, &v86, (__int64)&v76, (__int64)&v82, 0);
  v9 = v77;
  v91 = *(_QWORD **)(v77 + 88);
  v97[2] = v91;
  v69 = v91;
  v10 = *(LARGE_INTEGER *)(a1 + 520);
  v79 = v10;
  QuadPart = v10.QuadPart;
  v98 = v10;
  v11 = *(_BYTE *)(v77 + 488);
  v61 = v10.QuadPart >> v11;
  v88 = v10.QuadPart >> v11;
  v82 = *(__int64 *)(a1 + 528) >> v11;
  v62 = v82;
  v97[3] = (const void *)v82;
  v60 = (unsigned int)(*(_DWORD *)(v77 + 480) + *(_DWORD *)(a1 + 536)) >> *(_DWORD *)(v77 + 488);
  v74 = v60;
  v84 = v60;
  v12 = *(void **)(a1 + 576);
  v80 = v12;
  v95 = v12;
  *(_QWORD *)(a1 + 576) = 0LL;
  v75 = *(_DWORD *)(a1 + 584);
  v83 = v75;
  *(_DWORD *)(a1 + 584) = 0;
  v13 = *(_QWORD *)(a1 + 32);
  v72 = v13;
  v94 = v13;
  v99 = v13;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v13 )
  {
    v2 = *(_DWORD *)(v13 + 48);
    v66 = v2;
  }
  v85 = v2;
  memset(v105, 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v102 + 1) = v10;
  v14 = v76;
  *(_QWORD *)&v103 = v76;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    NtfsCleanupAttributeContext(v15, v105);
    NtfsReleaseVcb(a1, v9);
    if ( v12 )
      ObfDereferenceObject(v12);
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
    LOBYTE(v16) = v72 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v72, v2, v16, (v2 & 0x80000000) == 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      v18 = a1;
      goto LABEL_168;
    }
    goto LABEL_169;
  }
  v19 = v86;
  if ( !*(_QWORD *)(v14 + 16) )
    goto LABEL_46;
  v68.QuadPart = 0LL;
  v20 = 0;
  v54 = 0;
  if ( *(_WORD *)v86.QuadPart == 1794 )
  {
    v68 = v86;
  }
  else if ( *(_QWORD *)(v86.QuadPart + 16) )
  {
    v68 = *(LARGE_INTEGER *)(v86.QuadPart + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v68.QuadPart + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v68.QuadPart + 96) + 2168LL)) )
      {
        if ( v54 )
          ExReleaseResourceLite(*(PERESOURCE *)(v68.QuadPart + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v68.QuadPart + 96) + 9712LL), Executive, 0, 0, 0LL);
        goto LABEL_37;
      }
      v20 = v54;
    }
    v21 = v20 == 0;
    if ( v20 )
      goto LABEL_39;
LABEL_37:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v68.QuadPart + 112), 1u);
    v54 = v20;
  }
  while ( v20 );
  v21 = 1;
LABEL_39:
  v9 = v77;
  if ( !v21 )
  {
    v22 = 0LL;
    v23 = (_QWORD *)(a1 + 40);
    while ( *v23 && *v23 != v19.QuadPart )
    {
      v22 = (unsigned int)(v22 + 1);
      ++v23;
      if ( (unsigned int)v22 >= 2 )
        goto LABEL_46;
    }
    *(LARGE_INTEGER *)(a1 + 8 * v22 + 40) = v19;
  }
LABEL_46:
  NtfsAcquireAllFiles(a1, v9, 7LL);
  if ( v14 == *(_QWORD *)(v9 + 72) || v14 == *(_QWORD *)(v9 + 48) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), v14, 8);
    if ( *(_WORD *)v19.QuadPart == 1794 )
      v25 = (struct _ERESOURCE *)(*(_QWORD *)(v19.QuadPart + 104) + 64LL);
    else
      v25 = *(struct _ERESOURCE **)(v19.QuadPart + 8);
    ExReleaseResourceLite(v25);
  }
  if ( (*(_DWORD *)(v14 + 496) & 0x42) != 0 )
  {
    v42 = v80;
  }
  else
  {
    if ( (*(_DWORD *)(v19.QuadPart + 4) & 4) != 0 && (*(_DWORD *)(v14 + 184) & 0x10) != 0 )
    {
      v54 = 0;
      i = 0LL;
      *(_QWORD *)v89 = 0LL;
      v97[0] = (const void *)786444;
      v97[1] = L"Mirror";
      Scb = NtfsCreateScb(a1, *(_QWORD *)(v14 + 168), 128, v97, 0, 0LL, (char *)&v54);
      v70 = Scb;
      *((_WORD *)&Scb[15].Next + 4) = 0;
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
      NtfsSnapshotScb(a1, (__int64)Scb);
      v27 = 0LL;
      for ( i = 0LL; ; i = v27 )
      {
        LOBYTE(v24) = *(_BYTE *)(v9 + 488);
        if ( v27 >= (__int64)(*(unsigned int *)(v9 + 480) + *(_QWORD *)(v14 + 24)) >> v24
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 384, v27, (LONGLONG *)v89, (LONGLONG *)v78, 0LL, 0LL, 0LL, 0LL) )
        {
          break;
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (__int64)&v70[24],
                                 v27,
                                 *(LONGLONG *)v89,
                                 *(unsigned __int64 *)v78,
                                 0,
                                 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 803992LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803992LL);
        }
        v27 += *(_QWORD *)v78;
      }
      v93 = v14;
      v14 = (__int64)v70;
      v76 = (__int64)v70;
    }
    v28 = v61;
    for ( j = v60; j; v74 = j )
    {
      if ( !NtfsLookupAllocation(a1, (__int64)v69, v62, &v87, (LONGLONG *)v78)
        && NtfsLookupAllocation(a1, v14, v28, &v87, (LONGLONG *)v78)
        && v87 == v62 )
      {
        *(_DWORD *)(*(_QWORD *)(v14 + 168) + 16LL) |= 1u;
        if ( !v72 )
        {
          v73 = 100;
          NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)&unk_1C0068110, 0LL);
          v59 = 0;
          NtfsPinStream(a1, v14, v79, *(_DWORD *)(v9 + 356), &Bcb, &VirtualAddress);
          Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 356), 0, 0, 0LL);
          MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
          v55 = 1;
          --v73;
          v28 = v61;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(Timeouta) = HIDWORD(v88);
          WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v30, v28, Timeouta);
        }
        NtfsSnapshotScb(a1, v14);
        v31 = *(_QWORD *)(v14 + 480);
        if ( v28 < *(_QWORD *)(v31 + 64) )
        {
          *(_QWORD *)(v31 + 64) = v28;
          v31 = *(_QWORD *)(v14 + 480);
        }
        if ( v28 > *(_QWORD *)(v31 + 72) )
          *(_QWORD *)(v31 + 72) = v28;
        NtfsDeallocateClusters(a1, v9, v14, v28, v28, (ULONG *)(v14 + 456));
        if ( !NtfsLookupInFileRecord(
                a1,
                v69[21],
                (_DWORD *)(v69[21] + 8LL),
                *((_DWORD *)v69 + 60),
                (PCUNICODE_STRING)(v69 + 31),
                0LL,
                0,
                0LL,
                0,
                (__int64)v105)
          && (v69[62] & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 804159, v33, (int *)(v69[21] + 8LL), v69[21], 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C453FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804159LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v69[21] + 8, v69[21], 804159LL);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(Timeoutb) = HIDWORD(v62);
          WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v32, v62, Timeoutb);
        }
        NtfsAddBadCluster(a1, v9, v62);
        v57 = 1;
        v65 = 1;
        NtfsSnapshotScb(a1, (__int64)v69);
        v34 = (__int64)v69;
        v35 = v69[60];
        if ( v35 )
        {
          if ( v62 < *(_QWORD *)(v35 + 64) )
          {
            *(_QWORD *)(v35 + 64) = v62;
            v35 = v91[60];
          }
          *(_QWORD *)(v35 + 72) = 0x7FFFFFFFFFFFFFFFLL;
        }
        NtfsAddAttributeAllocation(a1, v34, v105, &v62, &NtfsLarge1, 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
        }
        NtfsAddAllocation(a1, 0LL, v14, v28, 1LL, 0, 0LL);
        NtfsCleanupAttributeContext(v36, v105);
        if ( !v72 )
        {
          v68 = v79;
          MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 356));
          MmUnlockPages(Mdl);
          v55 = 0;
          IoFreeMdl(Mdl);
          Mdl = 0LL;
          CcSetDirtyPinnedData(Bcb, 0LL);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          VirtualAddress = 0LL;
          if ( (*(_DWORD *)(v14 + 496) & 1) != 0 )
            v68.QuadPart -= *(_QWORD *)(*(_QWORD *)(v14 + 176) + 1952LL);
          if ( v14 != *(_QWORD *)(v9 + 64) )
          {
            v59 = NtfsFlushUserStream(a1, v14, (__int64)&v68, *(_DWORD *)(v9 + 356), 0);
            if ( v59 < 0 )
            {
              v37 = *(_QWORD *)(a1 + 136);
              if ( a1 != v37 && *(_BYTE *)(a1 + 24) == 3 )
                v37 = a1;
              if ( *(int *)(v37 + 16) < 0 )
              {
                v38 = *(_DWORD *)(v37 + 12);
                if ( (v38 & 0x20000) != 0 )
                {
                  *(_DWORD *)(v37 + 16) = 0;
                  *(_DWORD *)(v37 + 12) = v38 & 0xFFFDFFFF;
                }
              }
            }
          }
          v28 = v61;
        }
        NtfsCommitCurrentTransaction(a1);
        if ( v14 == *(_QWORD *)(v9 + 64) )
        {
          v39 = *(_QWORD *)(v9 + 48);
          if ( *(_QWORD *)(v39 + 264) )
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v39 + 272) + 16LL),
              &NtfsLarge0,
              4 * *(_DWORD *)(v9 + 360),
              0LL);
        }
        else
        {
          NtfsWriteLog(a1, v14, 0LL, 23, 0LL, 0, 0, 0LL, 0, v28 << *(_BYTE *)(v9 + 488), 0, 0, *(_DWORD *)(v9 + 356));
          NtfsCommitCurrentTransaction(a1);
        }
        LfsFlushToLsn(*(_QWORD *)(v9 + 232), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
        }
      }
      v61 = ++v28;
      v88 = v28;
      ++v62;
      v24 = *(unsigned int *)(v9 + 356) + v79.QuadPart;
      v79.QuadPart = v24;
      QuadPart = v24;
      j = v60 - 1;
      v60 = j;
    }
    v40 = (__int64)v70;
    if ( v70 )
    {
      v41 = v93;
      NtfsSwapMcbs((__int64)&v70[24], v93 + 384);
      NtfsTeardownStructures(a1, v40, 0LL, 0, 0LL);
      v76 = v41;
    }
    if ( v57 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
        v9,
        Object,
        v80,
        (LARGE_INTEGER)v98.QuadPart,
        v82,
        v84,
        v75);
    v42 = v80;
  }
  NtfsCleanupAttributeContext(v24, v105);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  v43 = Mdl;
  if ( v55 )
  {
    MmUnlockPages(Mdl);
    v55 = 0;
  }
  if ( v43 )
  {
    IoFreeMdl(v43);
    Mdl = 0LL;
  }
  if ( v56 )
  {
    NtfsReleaseAllFiles(a1, v9, 6);
  }
  else
  {
    v44 = *(_QWORD *)(v9 + 72);
    if ( v44 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v44 + 168) + 104LL) + 64LL)) )
    {
      v45 = *(_QWORD *)(v9 + 72);
      if ( *(_WORD *)v45 == 1794 )
        v46 = (struct _ERESOURCE *)(*(_QWORD *)(v45 + 104) + 64LL);
      else
        v46 = *(struct _ERESOURCE **)(v45 + 8);
      ExReleaseResourceLite(v46);
    }
    v47 = *(_QWORD *)(v9 + 48);
    if ( v47 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v47 + 168) + 104LL) + 64LL)) )
    {
      v48 = *(_QWORD *)(v9 + 48);
      if ( *(_WORD *)v48 == 1794 )
        v49 = (struct _ERESOURCE *)(*(_QWORD *)(v48 + 104) + 64LL);
      else
        v49 = *(struct _ERESOURCE **)(v48 + 8);
      ExReleaseResourceLite(v49);
    }
    NtfsReleaseVcb(a1, v9);
  }
  NtfsReleaseVcb(a1, v9);
  ObfDereferenceObject(Object);
  if ( v42 )
    ObfDereferenceObject(v42);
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
  LOBYTE(v50) = v99 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v72, v2, v50, v85 >= 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    v18 = v100;
LABEL_168:
    LODWORD(Timeout) = 4;
    McTemplateK0pq_EtwWriteTransfer(v17, &WORKITEM_COMPLETE, (const GUID *)v105[12], v18, Timeout);
  }
LABEL_169:
  IoClearActivityIdThread(v101);
  KeLeaveCriticalRegion();
}
