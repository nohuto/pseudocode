/*
 * XREFs of NtfsPerformHotFix @ 0x1C0209770
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0020A20 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_ @ 0x1C0044234 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_LL @ 0x1C004821C (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C004C36C (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00FEAF0 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C0105BA0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C010702C (NtfsReleaseAllFiles.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsPinStream @ 0x1C0148A7C (NtfsPinStream.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C0150D30 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsAddBadCluster @ 0x1C01F5090 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020C788 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r14d
  void *v3; // rsi
  _OWORD *v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rcx
  ULONG_PTR v7; // rax
  __int64 v8; // r15
  LARGE_INTEGER v9; // r13
  char v10; // cl
  void *v11; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r9
  LARGE_INTEGER v18; // rsi
  BOOLEAN v19; // dl
  bool v20; // zf
  __int64 v21; // rax
  _QWORD *v22; // rcx
  LONGLONG v23; // rcx
  struct _ERESOURCE *v24; // rcx
  PSLIST_ENTRY Scb; // rsi
  __int64 v26; // rsi
  __int64 v27; // rsi
  unsigned int j; // eax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // r13
  PVOID v41; // r13
  struct _MDL *v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rcx
  struct _ERESOURCE *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  struct _ERESOURCE *v48; // rcx
  __int64 v49; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-268h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-268h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-268h]
  BOOLEAN v53; // [rsp+70h] [rbp-218h] BYREF
  char v54; // [rsp+71h] [rbp-217h]
  char v55; // [rsp+72h] [rbp-216h]
  char v56; // [rsp+73h] [rbp-215h]
  char v57; // [rsp+74h] [rbp-214h]
  int v58; // [rsp+78h] [rbp-210h]
  unsigned int v59; // [rsp+7Ch] [rbp-20Ch]
  __int64 v60; // [rsp+80h] [rbp-208h]
  __int64 v61; // [rsp+88h] [rbp-200h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-1F8h] BYREF
  PMDL Mdl; // [rsp+98h] [rbp-1F0h]
  char v64; // [rsp+A0h] [rbp-1E8h]
  unsigned int v65; // [rsp+A4h] [rbp-1E4h]
  __int64 v66; // [rsp+A8h] [rbp-1E0h]
  LARGE_INTEGER v67; // [rsp+B0h] [rbp-1D8h] BYREF
  _QWORD *v68; // [rsp+B8h] [rbp-1D0h]
  PSLIST_ENTRY v69; // [rsp+C0h] [rbp-1C8h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-1C0h] BYREF
  unsigned __int64 v71; // [rsp+D0h] [rbp-1B8h]
  int v72; // [rsp+D8h] [rbp-1B0h]
  unsigned int v73; // [rsp+DCh] [rbp-1ACh]
  int v74; // [rsp+E0h] [rbp-1A8h]
  int v75[2]; // [rsp+E8h] [rbp-1A0h] BYREF
  int v76[2]; // [rsp+F0h] [rbp-198h] BYREF
  int v77[2]; // [rsp+F8h] [rbp-190h] BYREF
  LARGE_INTEGER v78; // [rsp+100h] [rbp-188h]
  PVOID v79; // [rsp+108h] [rbp-180h]
  PVOID Object; // [rsp+110h] [rbp-178h]
  __int64 v81; // [rsp+118h] [rbp-170h] BYREF
  int v82; // [rsp+120h] [rbp-168h]
  unsigned int v83; // [rsp+124h] [rbp-164h]
  signed int v84; // [rsp+128h] [rbp-160h]
  LARGE_INTEGER v85; // [rsp+130h] [rbp-158h] BYREF
  LONGLONG v86; // [rsp+138h] [rbp-150h] BYREF
  __int64 v87; // [rsp+140h] [rbp-148h]
  int v88[2]; // [rsp+148h] [rbp-140h] BYREF
  __int64 i; // [rsp+150h] [rbp-138h]
  _QWORD *v90; // [rsp+158h] [rbp-130h]
  LONGLONG QuadPart; // [rsp+160h] [rbp-128h]
  __int64 v92; // [rsp+168h] [rbp-120h]
  unsigned __int64 v93; // [rsp+170h] [rbp-118h]
  void *v94; // [rsp+178h] [rbp-110h]
  void *v95; // [rsp+180h] [rbp-108h]
  const void *v96[4]; // [rsp+188h] [rbp-100h] BYREF
  LARGE_INTEGER v97; // [rsp+1A8h] [rbp-E0h]
  unsigned __int64 v98; // [rsp+1B0h] [rbp-D8h]
  __int64 v99; // [rsp+1B8h] [rbp-D0h]
  __int64 v100; // [rsp+1C0h] [rbp-C8h]
  __int128 v101; // [rsp+1C8h] [rbp-C0h] BYREF
  __int128 v102; // [rsp+1D8h] [rbp-B0h]
  __int64 v103; // [rsp+1E8h] [rbp-A0h]
  __int64 v104[15]; // [rsp+1F0h] [rbp-98h] BYREF

  v66 = a1;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  *(_QWORD *)v76 = 0LL;
  v85.QuadPart = 0LL;
  *(_QWORD *)v75 = 0LL;
  v81 = 0LL;
  v86 = 0LL;
  *(_QWORD *)v77 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v55 = 1;
  v57 = 1;
  v56 = 0;
  v2 = 0;
  v65 = 0;
  v92 = 0LL;
  v69 = 0LL;
  Mdl = 0LL;
  v54 = 0;
  v3 = *(void **)(a1 + 104);
  Object = v3;
  v95 = v3;
  memset(&v104[12], 0, 24);
  v99 = a1;
  KeEnterCriticalRegion();
  v4 = *(_OWORD **)(a1 + 112);
  if ( v4 )
  {
    *(_OWORD *)&v104[13] = *v4;
    v5 = &v104[13];
    v104[12] = (__int64)&v104[13];
  }
  else
  {
    v5 = 0LL;
    v104[12] = 0LL;
  }
  v100 = IoSetActivityIdThread(v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, (const GUID *)v104[12], a1, 4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v7 = NtfsInitializeTopLevelIrp((__int64)&v101, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v7);
  NtfsDecodeFileObject(a1, (__int64)v3, (__int64)v76, &v85, (__int64)v75, (__int64)&v81, 0);
  v8 = *(_QWORD *)v76;
  v90 = *(_QWORD **)(*(_QWORD *)v76 + 88LL);
  v96[2] = v90;
  v68 = v90;
  v9 = *(LARGE_INTEGER *)(a1 + 520);
  v78 = v9;
  QuadPart = v9.QuadPart;
  v97 = v9;
  v10 = *(_BYTE *)(*(_QWORD *)v76 + 488LL);
  v60 = v9.QuadPart >> v10;
  v87 = v9.QuadPart >> v10;
  v81 = *(__int64 *)(a1 + 528) >> v10;
  v61 = v81;
  v96[3] = (const void *)v81;
  v59 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v76 + 480LL) + *(_DWORD *)(a1 + 536)) >> *(_DWORD *)(*(_QWORD *)v76 + 488LL);
  v73 = v59;
  v83 = v59;
  v11 = *(void **)(a1 + 576);
  v79 = v11;
  v94 = v11;
  *(_QWORD *)(a1 + 576) = 0LL;
  v74 = *(_DWORD *)(a1 + 584);
  v82 = v74;
  *(_DWORD *)(a1 + 584) = 0;
  v12 = *(_QWORD *)(a1 + 32);
  v71 = v12;
  v93 = v12;
  v98 = v12;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v12 )
  {
    v2 = *(_DWORD *)(v12 + 48);
    v65 = v2;
  }
  v84 = v2;
  memset(v104, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v101 + 1) = v9;
  v13 = *(_QWORD *)v75;
  *(_QWORD *)&v102 = *(_QWORD *)v75;
  NtfsAcquireExclusiveVcb(a1, v8, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    NtfsCleanupAttributeContext(v14, v104);
    NtfsReleaseVcb(a1, v8);
    if ( v11 )
      ObfDereferenceObject(v11);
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
    LOBYTE(v15) = v71 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v71, v2, v15, (v2 & 0x80000000) == 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      v17 = a1;
      goto LABEL_168;
    }
    goto LABEL_169;
  }
  v18 = v85;
  if ( !*(_QWORD *)(v13 + 16) )
    goto LABEL_46;
  v67.QuadPart = 0LL;
  v19 = 0;
  v53 = 0;
  if ( *(_WORD *)v85.QuadPart == 1794 )
  {
    v67 = v85;
  }
  else if ( *(_QWORD *)(v85.QuadPart + 16) )
  {
    v67 = *(LARGE_INTEGER *)(v85.QuadPart + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v67.QuadPart + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v67.QuadPart + 96) + 2168LL)) )
      {
        if ( v53 )
          ExReleaseResourceLite(*(PERESOURCE *)(v67.QuadPart + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v67.QuadPart + 96) + 9712LL), Executive, 0, 0, 0LL);
        goto LABEL_37;
      }
      v19 = v53;
    }
    v20 = v19 == 0;
    if ( v19 )
      goto LABEL_39;
LABEL_37:
    v19 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v67.QuadPart + 112), 1u);
    v53 = v19;
  }
  while ( v19 );
  v20 = 1;
LABEL_39:
  v8 = *(_QWORD *)v76;
  if ( !v20 )
  {
    v21 = 0LL;
    v22 = (_QWORD *)(a1 + 40);
    while ( *v22 && *v22 != v18.QuadPart )
    {
      v21 = (unsigned int)(v21 + 1);
      ++v22;
      if ( (unsigned int)v21 >= 2 )
        goto LABEL_46;
    }
    *(LARGE_INTEGER *)(a1 + 8 * v21 + 40) = v18;
  }
LABEL_46:
  NtfsAcquireAllFiles(a1, v8, 7LL);
  if ( v13 == *(_QWORD *)(v8 + 72) || v13 == *(_QWORD *)(v8 + 48) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 168), v13, 8);
    if ( *(_WORD *)v18.QuadPart == 1794 )
      v24 = (struct _ERESOURCE *)(*(_QWORD *)(v18.QuadPart + 104) + 64LL);
    else
      v24 = *(struct _ERESOURCE **)(v18.QuadPart + 8);
    ExReleaseResourceLite(v24);
  }
  if ( (*(_DWORD *)(v13 + 496) & 0x42) != 0 )
  {
    v41 = v79;
  }
  else
  {
    if ( (*(_DWORD *)(v18.QuadPart + 4) & 4) != 0 && (*(_DWORD *)(v13 + 184) & 0x10) != 0 )
    {
      v53 = 0;
      i = 0LL;
      *(_QWORD *)v88 = 0LL;
      v96[0] = (const void *)786444;
      v96[1] = L"Mirror";
      Scb = NtfsCreateScb(a1, *(_QWORD *)(v13 + 168), 128, v96, 0, 0LL, (char *)&v53);
      v69 = Scb;
      *((_WORD *)&Scb[15].Next + 4) = 0;
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
      NtfsSnapshotScb(a1, (__int64)Scb);
      v26 = 0LL;
      for ( i = 0LL; ; i = v26 )
      {
        LOBYTE(v23) = *(_BYTE *)(v8 + 488);
        if ( v26 >= (__int64)(*(unsigned int *)(v8 + 480) + *(_QWORD *)(v13 + 24)) >> v23
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(v13 + 384, v26, (LONGLONG *)v88, (LONGLONG *)v77, 0LL, 0LL, 0LL, 0LL) )
        {
          break;
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (__int64)&v69[24],
                                 v26,
                                 *(LONGLONG *)v88,
                                 *(unsigned __int64 *)v77,
                                 0,
                                 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 803992LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803992LL);
        }
        v26 += *(_QWORD *)v77;
      }
      v92 = v13;
      v13 = (__int64)v69;
      *(_QWORD *)v75 = v69;
    }
    v27 = v60;
    for ( j = v59; j; v73 = j )
    {
      if ( !NtfsLookupAllocation(a1, (__int64)v68, v61, &v86, (LONGLONG *)v77)
        && NtfsLookupAllocation(a1, v13, v27, &v86, (LONGLONG *)v77)
        && v86 == v61 )
      {
        *(_DWORD *)(*(_QWORD *)(v13 + 168) + 16LL) |= 1u;
        if ( !v71 )
        {
          v72 = 100;
          NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)&qword_1C0067380, 0LL);
          v58 = 0;
          NtfsPinStream(a1, v13, v78, *(_DWORD *)(v8 + 356), &Bcb, &VirtualAddress);
          Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v8 + 356), 0, 0, 0LL);
          MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
          v54 = 1;
          --v72;
          v27 = v60;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(Timeouta) = HIDWORD(v87);
          WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v29, v27, Timeouta);
        }
        NtfsSnapshotScb(a1, v13);
        v30 = *(_QWORD *)(v13 + 480);
        if ( v27 < *(_QWORD *)(v30 + 64) )
        {
          *(_QWORD *)(v30 + 64) = v27;
          v30 = *(_QWORD *)(v13 + 480);
        }
        if ( v27 > *(_QWORD *)(v30 + 72) )
          *(_QWORD *)(v30 + 72) = v27;
        NtfsDeallocateClusters(a1, v8, v13, v27, v27, (ULONG *)(v13 + 456));
        if ( !NtfsLookupInFileRecord(
                a1,
                v68[21],
                (_DWORD *)(v68[21] + 8LL),
                *((_DWORD *)v68 + 60),
                (PCUNICODE_STRING)(v68 + 31),
                0LL,
                0,
                0LL,
                0,
                (__int64)v104)
          && (v68[62] & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 804159, v32, (int *)(v68[21] + 8LL), v68[21], 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C453FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804159LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v68[21] + 8, v68[21], 804159LL);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          LODWORD(Timeoutb) = HIDWORD(v61);
          WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v31, v61, Timeoutb);
        }
        NtfsAddBadCluster(a1, v8, v61);
        v56 = 1;
        v64 = 1;
        NtfsSnapshotScb(a1, (__int64)v68);
        v33 = (__int64)v68;
        v34 = v68[60];
        if ( v34 )
        {
          if ( v61 < *(_QWORD *)(v34 + 64) )
          {
            *(_QWORD *)(v34 + 64) = v61;
            v34 = v90[60];
          }
          *(_QWORD *)(v34 + 72) = 0x7FFFFFFFFFFFFFFFLL;
        }
        NtfsAddAttributeAllocation(a1, v33, v104, &v61, &NtfsLarge1, 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
        }
        NtfsAddAllocation(a1, 0LL, v13, v27, 1LL, 0, 0LL);
        NtfsCleanupAttributeContext(v35, v104);
        if ( !v71 )
        {
          v67 = v78;
          MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v8 + 356));
          MmUnlockPages(Mdl);
          v54 = 0;
          IoFreeMdl(Mdl);
          Mdl = 0LL;
          CcSetDirtyPinnedData(Bcb, 0LL);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          VirtualAddress = 0LL;
          if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
            v67.QuadPart -= *(_QWORD *)(*(_QWORD *)(v13 + 176) + 1952LL);
          if ( v13 != *(_QWORD *)(v8 + 64) )
          {
            v58 = NtfsFlushUserStream(a1, v13, (__int64)&v67, *(_DWORD *)(v8 + 356), 0);
            if ( v58 < 0 )
            {
              v36 = *(_QWORD *)(a1 + 136);
              if ( a1 != v36 && *(_BYTE *)(a1 + 28) == 3 )
                v36 = a1;
              if ( *(int *)(v36 + 20) < 0 )
              {
                v37 = *(_DWORD *)(v36 + 16);
                if ( (v37 & 0x20000) != 0 )
                {
                  *(_DWORD *)(v36 + 20) = 0;
                  *(_DWORD *)(v36 + 16) = v37 & 0xFFFDFFFF;
                }
              }
            }
          }
          v27 = v60;
        }
        NtfsCommitCurrentTransaction(a1);
        if ( v13 == *(_QWORD *)(v8 + 64) )
        {
          v38 = *(_QWORD *)(v8 + 48);
          if ( *(_QWORD *)(v38 + 264) )
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v38 + 272) + 16LL),
              &NtfsLarge0,
              4 * *(_DWORD *)(v8 + 360),
              0LL);
        }
        else
        {
          NtfsWriteLog(a1, v13, 0LL, 23, 0LL, 0, 0, 0LL, 0, v27 << *(_BYTE *)(v8 + 488), 0, 0, *(_DWORD *)(v8 + 356));
          NtfsCommitCurrentTransaction(a1);
        }
        LfsFlushToLsn(*(_QWORD *)(v8 + 232), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
        }
      }
      v60 = ++v27;
      v87 = v27;
      ++v61;
      v23 = *(unsigned int *)(v8 + 356) + v78.QuadPart;
      v78.QuadPart = v23;
      QuadPart = v23;
      j = v59 - 1;
      v59 = j;
    }
    v39 = (__int64)v69;
    if ( v69 )
    {
      v40 = v92;
      NtfsSwapMcbs((__int64)&v69[24], v92 + 384);
      NtfsTeardownStructures(a1, v39, 0LL, 0, 0LL);
      *(_QWORD *)v75 = v40;
    }
    if ( v56 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
        v8,
        Object,
        v79,
        (LARGE_INTEGER)v97.QuadPart,
        v81,
        v83,
        v74);
    v41 = v79;
  }
  NtfsCleanupAttributeContext(v23, v104);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  v42 = Mdl;
  if ( v54 )
  {
    MmUnlockPages(Mdl);
    v54 = 0;
  }
  if ( v42 )
  {
    IoFreeMdl(v42);
    Mdl = 0LL;
  }
  if ( v55 )
  {
    NtfsReleaseAllFiles(a1, v8, 6);
  }
  else
  {
    v43 = *(_QWORD *)(v8 + 72);
    if ( v43 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v43 + 168) + 104LL) + 64LL)) )
    {
      v44 = *(_QWORD *)(v8 + 72);
      if ( *(_WORD *)v44 == 1794 )
        v45 = (struct _ERESOURCE *)(*(_QWORD *)(v44 + 104) + 64LL);
      else
        v45 = *(struct _ERESOURCE **)(v44 + 8);
      ExReleaseResourceLite(v45);
    }
    v46 = *(_QWORD *)(v8 + 48);
    if ( v46 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v46 + 168) + 104LL) + 64LL)) )
    {
      v47 = *(_QWORD *)(v8 + 48);
      if ( *(_WORD *)v47 == 1794 )
        v48 = (struct _ERESOURCE *)(*(_QWORD *)(v47 + 104) + 64LL);
      else
        v48 = *(struct _ERESOURCE **)(v47 + 8);
      ExReleaseResourceLite(v48);
    }
    NtfsReleaseVcb(a1, v8);
  }
  NtfsReleaseVcb(a1, v8);
  ObfDereferenceObject(Object);
  if ( v41 )
    ObfDereferenceObject(v41);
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
  LOBYTE(v49) = v98 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v71, v2, v49, v84 >= 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    v17 = v99;
LABEL_168:
    LODWORD(Timeout) = 4;
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_COMPLETE, (const GUID *)v104[12], v17, Timeout);
  }
LABEL_169:
  IoClearActivityIdThread(v100);
  KeLeaveCriticalRegion();
}
