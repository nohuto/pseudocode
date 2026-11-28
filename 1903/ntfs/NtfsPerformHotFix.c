/*
 * XREFs of NtfsPerformHotFix @ 0x1C01E40A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     WPP_SF_LL @ 0x1C0046190 (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C0049A70 (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsDeleteScb @ 0x1C00EEC90 (NtfsDeleteScb.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C012B560 (LfsFlushToLsn.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01559AC (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01CDA14 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01E6D9C (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r13d
  struct _MDL *v3; // r12
  void *v4; // rbx
  __int128 *v5; // rax
  const GUID *v6; // rcx
  struct _MCGEN_TRACE_CONTEXT *v7; // rcx
  ULONG_PTR v8; // rax
  __int64 v9; // rbx
  LARGE_INTEGER v10; // r14
  char v11; // cl
  void *v12; // r15
  _IRP *v13; // rax
  __int64 v14; // r14
  __int64 v15; // rcx
  struct _MCGEN_TRACE_CONTEXT *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r15
  unsigned int i; // eax
  __int64 v20; // rcx
  LONGLONG v21; // rcx
  struct _ERESOURCE *v22; // rcx
  __int16 *Scb; // r13
  __int64 v24; // r15
  __int64 v25; // r15
  __int64 v26; // r13
  unsigned int k; // eax
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // r14
  __int16 *v39; // r15
  PVOID v40; // r14
  _IRP *v41; // r15
  PIRP Irp; // [rsp+20h] [rbp-278h]
  PIRP Irpa; // [rsp+20h] [rbp-278h]
  PIRP Irpb; // [rsp+20h] [rbp-278h]
  PLONGLONG v45; // [rsp+28h] [rbp-270h]
  __int64 v46; // [rsp+30h] [rbp-268h]
  unsigned int v47; // [rsp+40h] [rbp-258h]
  char v48; // [rsp+70h] [rbp-228h]
  char v49; // [rsp+72h] [rbp-226h]
  unsigned int v50; // [rsp+78h] [rbp-220h]
  PVOID Bcb; // [rsp+80h] [rbp-218h] BYREF
  char v52[4]; // [rsp+88h] [rbp-210h] BYREF
  unsigned int v53; // [rsp+8Ch] [rbp-20Ch]
  __int64 v54; // [rsp+90h] [rbp-208h]
  PVOID VirtualAddress; // [rsp+98h] [rbp-200h] BYREF
  PMDL Mdl; // [rsp+A0h] [rbp-1F8h]
  __int64 v57; // [rsp+A8h] [rbp-1F0h]
  __int64 v58; // [rsp+B0h] [rbp-1E8h] BYREF
  _IRP *v59; // [rsp+B8h] [rbp-1E0h]
  int v60; // [rsp+C0h] [rbp-1D8h]
  unsigned int v61; // [rsp+C4h] [rbp-1D4h]
  int v62; // [rsp+C8h] [rbp-1D0h]
  LARGE_INTEGER v63; // [rsp+D0h] [rbp-1C8h]
  __int16 *v64; // [rsp+D8h] [rbp-1C0h]
  PVOID v65; // [rsp+E0h] [rbp-1B8h]
  PVOID Object; // [rsp+E8h] [rbp-1B0h]
  int v67[2]; // [rsp+F0h] [rbp-1A8h] BYREF
  __int64 v68; // [rsp+F8h] [rbp-1A0h]
  __int64 v69; // [rsp+100h] [rbp-198h]
  __int16 *v70; // [rsp+108h] [rbp-190h] BYREF
  int v71; // [rsp+110h] [rbp-188h]
  unsigned int v72; // [rsp+114h] [rbp-184h]
  signed int v73; // [rsp+118h] [rbp-180h]
  LARGE_INTEGER v74; // [rsp+120h] [rbp-178h] BYREF
  __int64 v75; // [rsp+128h] [rbp-170h]
  int v76[2]; // [rsp+130h] [rbp-168h] BYREF
  __int64 v77; // [rsp+138h] [rbp-160h] BYREF
  __int64 v78; // [rsp+140h] [rbp-158h] BYREF
  LONGLONG v79; // [rsp+148h] [rbp-150h] BYREF
  LONGLONG QuadPart; // [rsp+150h] [rbp-148h]
  __int64 v81; // [rsp+158h] [rbp-140h]
  void *v82; // [rsp+160h] [rbp-138h]
  void *v83; // [rsp+168h] [rbp-130h]
  _IRP *v84; // [rsp+170h] [rbp-128h]
  __int64 v85; // [rsp+178h] [rbp-120h]
  const void *v86[2]; // [rsp+180h] [rbp-118h] BYREF
  int v87[2]; // [rsp+190h] [rbp-108h] BYREF
  __int64 j; // [rsp+198h] [rbp-100h]
  __int64 v89; // [rsp+1A0h] [rbp-F8h]
  __int64 v90; // [rsp+1A8h] [rbp-F0h]
  LARGE_INTEGER v91; // [rsp+1B0h] [rbp-E8h]
  _IRP *v92; // [rsp+1B8h] [rbp-E0h]
  __int64 v93; // [rsp+1C0h] [rbp-D8h]
  _QWORD v94[5]; // [rsp+1C8h] [rbp-D0h] BYREF
  __int64 v95[12]; // [rsp+1F0h] [rbp-A8h] BYREF
  const GUID *v96; // [rsp+250h] [rbp-48h]
  __int128 v97; // [rsp+258h] [rbp-40h] BYREF

  v54 = a1;
  memset(v94, 0, sizeof(v94));
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v49 = 0;
  v2 = 0;
  v53 = 0;
  v81 = 0LL;
  v64 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v48 = 0;
  v4 = *(void **)(a1 + 104);
  Object = v4;
  v82 = v4;
  v96 = 0LL;
  v97 = 0uLL;
  v93 = a1;
  KeEnterCriticalRegion();
  v5 = *(__int128 **)(a1 + 112);
  if ( v5 )
  {
    v97 = *v5;
    v6 = (const GUID *)&v97;
  }
  else
  {
    v6 = 0LL;
  }
  v96 = v6;
  v85 = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v7, &WORKITEM_START, v96, a1, 4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v8 = NtfsInitializeTopLevelIrp((ULONG_PTR)v94, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)v76, &v78, (__int64)&v70, (__int64)&v77, 0);
  v9 = *(_QWORD *)v76;
  v77 = *(_QWORD *)(*(_QWORD *)v76 + 88LL);
  v89 = v77;
  v57 = v77;
  v10 = *(LARGE_INTEGER *)(a1 + 520);
  v63 = v10;
  QuadPart = v10.QuadPart;
  v91 = v10;
  v11 = *(_BYTE *)(*(_QWORD *)v76 + 488LL);
  v68 = v10.QuadPart >> v11;
  v75 = v10.QuadPart >> v11;
  v69 = *(__int64 *)(a1 + 528) >> v11;
  v58 = v69;
  v90 = v69;
  v50 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v76 + 480LL) + *(_DWORD *)(a1 + 536)) >> *(_DWORD *)(*(_QWORD *)v76 + 488LL);
  v61 = v50;
  v72 = v50;
  v12 = *(void **)(a1 + 576);
  v65 = v12;
  v83 = v12;
  *(_QWORD *)(a1 + 576) = 0LL;
  v62 = *(_DWORD *)(a1 + 584);
  v71 = v62;
  *(_DWORD *)(a1 + 584) = 0;
  v13 = *(_IRP **)(a1 + 32);
  v59 = v13;
  v84 = v13;
  v92 = v13;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v13 )
  {
    v2 = *((_DWORD *)v13 + 12);
    v53 = v2;
  }
  v73 = v2;
  memset(v95, 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  v94[1] = v10.QuadPart;
  v14 = (__int64)v70;
  v94[2] = v70;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v18 = v78;
    if ( *(_QWORD *)(v14 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v78, 1u);
      for ( i = 0; i < 2; ++i )
      {
        v20 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v20 || v20 == v18 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v18;
          break;
        }
      }
    }
    NtfsAcquireAllFiles(a1, v9, 7);
    if ( v14 == *(_QWORD *)(v9 + 72) || v14 == *(_QWORD *)(v9 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), v14, 8);
      if ( *(_WORD *)v18 == 1794 )
        v22 = (struct _ERESOURCE *)(*(_QWORD *)(v18 + 104) + 64LL);
      else
        v22 = *(struct _ERESOURCE **)(v18 + 8);
      ExReleaseResourceLite(v22);
    }
    if ( (*(_DWORD *)(v14 + 496) & 0x42) != 0 )
    {
      v40 = v65;
      v41 = v59;
    }
    else
    {
      if ( (*(_DWORD *)(v18 + 4) & 4) != 0 && (*(_DWORD *)(v14 + 184) & 0x10) != 0 )
      {
        v86[0] = (const void *)786444;
        v86[1] = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v14 + 168), 128, v86, 0, 0LL, v52);
        v64 = Scb;
        Scb[124] = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v24 = 0LL;
        for ( j = 0LL; ; j = v24 )
        {
          LOBYTE(v21) = *(_BYTE *)(v9 + 488);
          if ( v24 >= (__int64)(*(unsigned int *)(v9 + 480) + *(_QWORD *)(v14 + 24)) >> v21
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v14 + 384,
                  v24,
                  (LONGLONG *)v87,
                  (LONGLONG *)v67,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  v47) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (_QWORD *)Scb + 48,
                                   v24,
                                   *(LONGLONG *)v87,
                                   *(unsigned __int64 *)v67,
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 804145LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804145LL);
          }
          v24 += *(_QWORD *)v67;
        }
        v81 = v14;
        v14 = (__int64)Scb;
        v70 = Scb;
      }
      v25 = v69;
      v26 = v68;
      for ( k = v50; k; v61 = k )
      {
        if ( !NtfsLookupAllocation(a1, v57, v25, &v79, (LONGLONG *)v67)
          && NtfsLookupAllocation(a1, v14, v26, &v79, (LONGLONG *)v67)
          && v79 == v25 )
        {
          *(_DWORD *)(*(_QWORD *)(v14 + 168) + 16LL) |= 1u;
          if ( !v59 )
          {
            v60 = 100;
            NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)&unk_1C0062400, 0LL);
            NtfsPinStream(a1, v14, v63, *(_DWORD *)(v9 + 356), &Bcb, &VirtualAddress);
            v3 = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 356), 0, 0, 0LL);
            Mdl = v3;
            MmProbeAndLockPages(v3, 0, IoWriteAccess);
            v48 = 1;
            v60 = 99;
            v25 = v69;
            v26 = v68;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpa) = HIDWORD(v75);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v28, v26, Irpa);
          }
          NtfsSnapshotScb(a1, v14);
          v29 = *(_QWORD *)(v14 + 480);
          if ( v26 < *(_QWORD *)(v29 + 64) )
          {
            *(_QWORD *)(v29 + 64) = v26;
            v29 = *(_QWORD *)(v14 + 480);
          }
          if ( v26 > *(_QWORD *)(v29 + 72) )
            *(_QWORD *)(v29 + 72) = v26;
          NtfsDeallocateClusters(a1, v9, v14, v26, v26, (ULONG *)(v14 + 456));
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v57 + 168),
                  (_DWORD *)(*(_QWORD *)(v57 + 168) + 8LL),
                  *(_DWORD *)(v57 + 240),
                  (PCUNICODE_STRING)(v57 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v95)
            && (*(_DWORD *)(v57 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              804312,
              v31,
              (int *)(*(_QWORD *)(v57 + 168) + 8LL),
              *(_QWORD *)(v57 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C45D8LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804312LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v57 + 168) + 8, *(_QWORD *)(v57 + 168), 804312LL);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = HIDWORD(v58);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v30, v25, Irpb);
          }
          NtfsAddBadCluster(a1, v9, v25);
          v49 = 1;
          v52[1] = 1;
          NtfsSnapshotScb(a1, v57);
          v32 = v57;
          v33 = *(_QWORD *)(v57 + 480);
          if ( v33 )
          {
            if ( v25 < *(_QWORD *)(v33 + 64) )
            {
              *(_QWORD *)(v33 + 64) = v25;
              v33 = *(_QWORD *)(v77 + 480);
            }
            *(_QWORD *)(v33 + 72) = 0x7FFFFFFFFFFFFFFFLL;
          }
          NtfsAddAttributeAllocation(a1, v32, v95, &v58, &NtfsLarge1, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&Context.Logger);
          }
          LODWORD(v45) = 0;
          NtfsAddAllocation(a1, 0LL, v14, v26, 1LL, v45, 0LL);
          NtfsCleanupAttributeContext(v34, v95);
          if ( !v59 )
          {
            v74 = v63;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 356));
            MmUnlockPages(v3);
            v48 = 0;
            IoFreeMdl(v3);
            v3 = 0LL;
            Mdl = 0LL;
            CcSetDirtyPinnedData(Bcb, 0LL);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            VirtualAddress = 0LL;
            if ( (*(_DWORD *)(v14 + 496) & 1) != 0 )
              v74.QuadPart -= *(_QWORD *)(*(_QWORD *)(v14 + 176) + 1944LL);
            if ( v14 != *(_QWORD *)(v9 + 64) && (int)NtfsFlushUserStream(a1, v14, &v74, *(_DWORD *)(v9 + 356), 0) < 0 )
            {
              v35 = *(_QWORD *)(a1 + 136);
              if ( a1 != v35 && *(_BYTE *)(a1 + 24) == 3 )
                v35 = a1;
              if ( *(int *)(v35 + 16) < 0 )
              {
                v36 = *(_DWORD *)(v35 + 12);
                if ( (v36 & 0x20000) != 0 )
                {
                  *(_DWORD *)(v35 + 16) = 0;
                  *(_DWORD *)(v35 + 12) = v36 & 0xFFFDFFFF;
                }
              }
            }
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v14 == *(_QWORD *)(v9 + 64) )
          {
            v37 = *(_QWORD *)(v9 + 48);
            if ( *(_QWORD *)(v37 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v37 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v9 + 360),
                0LL);
          }
          else
          {
            NtfsWriteLog(a1, v14, 0LL, 23, 0LL, 0, 0, 0LL, 0, v26 << *(_BYTE *)(v9 + 488), 0, 0, *(_DWORD *)(v9 + 356));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v9 + 232), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&Context.Logger);
          }
          v25 = v58;
        }
        v68 = ++v26;
        v75 = v26;
        v69 = ++v25;
        v58 = v25;
        v21 = *(unsigned int *)(v9 + 356) + v63.QuadPart;
        v63.QuadPart = v21;
        QuadPart = v21;
        k = v50 - 1;
        v50 = k;
      }
      v38 = (__int64)v64;
      if ( v64 )
      {
        v39 = (__int16 *)v81;
        NtfsSwapMcbs((__int64)(v64 + 192), v81 + 384);
        NtfsTeardownStructures(a1, v38, 0LL, 0, 0LL);
        v70 = v39;
      }
      if ( v49 )
      {
        LODWORD(v46) = v62;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))NtfsWriteBadClusterHotFixEvent)(
          v9,
          Object,
          v65,
          (LARGE_INTEGER)v91.QuadPart,
          v90,
          v72,
          v46);
      }
      v2 = v53;
      v40 = v65;
      v41 = v59;
    }
    NtfsCleanupAttributeContext(v21, v95);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    if ( v48 )
      MmUnlockPages(v3);
    if ( v3 )
    {
      IoFreeMdl(v3);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v9, 6);
    ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
    ObfDereferenceObject(Object);
    if ( v40 )
      ObfDereferenceObject(v40);
    if ( NtfsStatusDebugFlags && v2 )
      NtfsStatusTraceAndDebugInternal(a1, v2, 804684LL);
    NtfsExtendedCompleteRequestInternal(a1, v41, v2, v92 != 0LL, v73 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v17 = v93;
      goto LABEL_123;
    }
  }
  else
  {
    NtfsCleanupAttributeContext(v15, v95);
    ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
    if ( v12 )
      ObfDereferenceObject(v12);
    if ( NtfsStatusDebugFlags && v2 )
      NtfsStatusTraceAndDebugInternal(a1, v2, 804035LL);
    NtfsExtendedCompleteRequestInternal(a1, v59, v2, v59 != 0LL, (v2 & 0x80000000) == 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v17 = a1;
LABEL_123:
      LODWORD(Irp) = 4;
      McTemplateK0pq(v16, &WORKITEM_COMPLETE, v96, v17, Irp);
    }
  }
  IoClearActivityIdThread(v85);
  KeLeaveCriticalRegion();
}
