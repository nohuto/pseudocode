/*
 * XREFs of NtfsPerformHotFix @ 0x1C01D1A30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     WPP_SF_LL @ 0x1C00444FC (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C004983C (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAddBadCluster @ 0x1C01BB4DC (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01D34E4 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r13d
  struct _MDL *v3; // r12
  void *v4; // rbx
  __int128 *v5; // rax
  const GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  ULONG_PTR v9; // rax
  __int64 v10; // rbx
  LARGE_INTEGER v11; // r14
  char v12; // cl
  void *v13; // r15
  _IRP *v14; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r15
  __int64 v21; // rax
  _QWORD *v22; // rcx
  LONGLONG v23; // rcx
  struct _ERESOURCE *v24; // rcx
  __int16 *Scb; // r13
  int v26; // r9d
  __int64 v27; // r15
  __int64 v28; // r13
  unsigned int j; // eax
  __int64 v30; // r15
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r14
  __int64 v38; // r15
  PVOID v39; // r14
  _IRP *v40; // r15
  __int64 v41; // r9
  PIRP Irp; // [rsp+20h] [rbp-268h]
  PIRP Irpa; // [rsp+20h] [rbp-268h]
  PIRP Irpb; // [rsp+20h] [rbp-268h]
  PIRP Irpc; // [rsp+20h] [rbp-268h]
  unsigned int v46; // [rsp+40h] [rbp-248h]
  char v47; // [rsp+70h] [rbp-218h]
  char v48; // [rsp+72h] [rbp-216h]
  unsigned int v49; // [rsp+78h] [rbp-210h]
  PVOID Bcb; // [rsp+80h] [rbp-208h] BYREF
  char v51[4]; // [rsp+88h] [rbp-200h] BYREF
  unsigned int v52; // [rsp+8Ch] [rbp-1FCh]
  __int64 v53[2]; // [rsp+90h] [rbp-1F8h] BYREF
  PMDL Mdl; // [rsp+A0h] [rbp-1E8h]
  __int64 v55; // [rsp+A8h] [rbp-1E0h]
  _IRP *v56; // [rsp+B0h] [rbp-1D8h]
  PVOID VirtualAddress; // [rsp+B8h] [rbp-1D0h] BYREF
  int v58; // [rsp+C0h] [rbp-1C8h]
  unsigned int v59; // [rsp+C4h] [rbp-1C4h]
  int v60; // [rsp+C8h] [rbp-1C0h]
  LARGE_INTEGER v61; // [rsp+D0h] [rbp-1B8h]
  PVOID Object; // [rsp+D8h] [rbp-1B0h]
  int v63[2]; // [rsp+E0h] [rbp-1A8h] BYREF
  __int16 *v64; // [rsp+E8h] [rbp-1A0h]
  PVOID v65; // [rsp+F0h] [rbp-198h]
  int v66[2]; // [rsp+F8h] [rbp-190h] BYREF
  PULONG v67; // [rsp+100h] [rbp-188h]
  int v68; // [rsp+108h] [rbp-180h]
  unsigned int v69; // [rsp+10Ch] [rbp-17Ch]
  signed int v70; // [rsp+110h] [rbp-178h]
  LARGE_INTEGER v71; // [rsp+118h] [rbp-170h] BYREF
  __int64 v72; // [rsp+120h] [rbp-168h]
  int v73[2]; // [rsp+128h] [rbp-160h] BYREF
  __int64 v74; // [rsp+130h] [rbp-158h] BYREF
  __int64 v75; // [rsp+138h] [rbp-150h] BYREF
  LONGLONG v76; // [rsp+140h] [rbp-148h] BYREF
  LONGLONG QuadPart; // [rsp+148h] [rbp-140h]
  __int64 v78; // [rsp+150h] [rbp-138h]
  void *v79; // [rsp+158h] [rbp-130h]
  void *v80; // [rsp+160h] [rbp-128h]
  _IRP *v81; // [rsp+168h] [rbp-120h]
  int v82[2]; // [rsp+170h] [rbp-118h] BYREF
  __int64 i; // [rsp+178h] [rbp-110h]
  __int64 v84; // [rsp+180h] [rbp-108h]
  __int64 v85; // [rsp+188h] [rbp-100h]
  LARGE_INTEGER v86; // [rsp+190h] [rbp-F8h]
  _IRP *v87; // [rsp+198h] [rbp-F0h]
  __int64 v88; // [rsp+1A0h] [rbp-E8h]
  const void *v89[2]; // [rsp+1A8h] [rbp-E0h] BYREF
  _QWORD v90[5]; // [rsp+1B8h] [rbp-D0h] BYREF
  __int64 v91[12]; // [rsp+1E0h] [rbp-A8h] BYREF
  const GUID *v92; // [rsp+240h] [rbp-48h]
  __int128 v93; // [rsp+248h] [rbp-40h] BYREF

  v53[1] = a1;
  memset(v90, 0, sizeof(v90));
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v48 = 0;
  v2 = 0;
  v52 = 0;
  v78 = 0LL;
  v64 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v47 = 0;
  v4 = *(void **)(a1 + 72);
  Object = v4;
  v79 = v4;
  KeEnterCriticalRegion();
  v5 = *(__int128 **)(a1 + 80);
  if ( v5 )
  {
    v93 = *v5;
    v6 = (const GUID *)&v93;
  }
  else
  {
    v6 = 0LL;
  }
  v92 = v6;
  v88 = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq(v7, &WORKITEM_START, v92, v8, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v9 = NtfsInitializeTopLevelIrp((ULONG_PTR)v90, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v9);
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)v73, &v75, (__int64)v63, (__int64)&v74, 0);
  v10 = *(_QWORD *)v73;
  v55 = *(_QWORD *)(*(_QWORD *)v73 + 88LL);
  v84 = v55;
  v11 = *(LARGE_INTEGER *)(a1 + 488);
  v61 = v11;
  QuadPart = v11.QuadPart;
  v86 = v11;
  v12 = *(_BYTE *)(*(_QWORD *)v73 + 480LL);
  v67 = (PULONG)(v11.QuadPart >> v12);
  v72 = v11.QuadPart >> v12;
  v74 = *(__int64 *)(a1 + 496) >> v12;
  v53[0] = v74;
  v85 = v74;
  v49 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v73 + 472LL) + *(_DWORD *)(a1 + 504)) >> *(_DWORD *)(*(_QWORD *)v73 + 480LL);
  v59 = v49;
  v69 = v49;
  v13 = *(void **)(a1 + 544);
  v65 = v13;
  v80 = v13;
  *(_QWORD *)(a1 + 544) = 0LL;
  v60 = *(_DWORD *)(a1 + 552);
  v68 = v60;
  *(_DWORD *)(a1 + 552) = 0;
  v14 = *(_IRP **)(a1 + 32);
  v56 = v14;
  v81 = v14;
  v87 = v14;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v14 )
  {
    v2 = *((_DWORD *)v14 + 12);
    v52 = v2;
  }
  v70 = v2;
  memset(v91, 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 72) = 0LL;
  v90[1] = v11.QuadPart;
  v15 = *(_QWORD *)v63;
  v90[2] = *(_QWORD *)v63;
  NtfsAcquireExclusiveVcb(a1, v10, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    v20 = v75;
    if ( *(_QWORD *)(v15 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v75, 1u);
      v21 = 0LL;
      v22 = (_QWORD *)(a1 + 40);
      while ( *v22 && *v22 != v20 )
      {
        v21 = (unsigned int)(v21 + 1);
        ++v22;
        if ( (unsigned int)v21 >= 2 )
          goto LABEL_22;
      }
      *(_QWORD *)(a1 + 8 * v21 + 40) = v20;
    }
LABEL_22:
    NtfsAcquireAllFiles(a1, v10, 7LL);
    if ( v15 == *(_QWORD *)(v10 + 72) || v15 == *(_QWORD *)(v10 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), v15, 8);
      if ( *(_WORD *)v20 == 1794 )
        v24 = (struct _ERESOURCE *)(*(_QWORD *)(v20 + 104) + 64LL);
      else
        v24 = *(struct _ERESOURCE **)(v20 + 8);
      ExReleaseResourceLite(v24);
    }
    if ( (*(_DWORD *)(v15 + 496) & 0x42) != 0 )
    {
      v39 = v65;
      v40 = v56;
    }
    else
    {
      if ( (*(_DWORD *)(v20 + 4) & 4) != 0 && (*(_DWORD *)(v15 + 184) & 0x10) != 0 )
      {
        LODWORD(v89[0]) = 786444;
        v89[1] = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v15 + 168), 128, v89, 0, 0LL, v51);
        v64 = Scb;
        Scb[124] = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v26);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v27 = 0LL;
        for ( i = 0LL; ; i = v27 )
        {
          LOBYTE(v23) = *(_BYTE *)(v10 + 480);
          if ( v27 >= (__int64)(*(unsigned int *)(v10 + 472) + *(_QWORD *)(v15 + 24)) >> v23
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v15 + 384,
                  v27,
                  (LONGLONG *)v82,
                  (LONGLONG *)v66,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  v46) )
          {
            break;
          }
          if ( !NtfsAddNtfsMcbEntry((_QWORD *)Scb + 48, v27, *(LONGLONG *)v82, *(unsigned __int64 *)v66, 0, 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 804019LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804019LL);
          }
          v27 += *(_QWORD *)v66;
        }
        v78 = v15;
        v15 = (__int64)Scb;
        *(_QWORD *)v63 = Scb;
      }
      v28 = (__int64)v67;
      for ( j = v49; j; v59 = j )
      {
        v30 = v53[0];
        if ( !NtfsLookupAllocation(a1, v55, v53[0], &v76, (LONGLONG *)v66)
          && NtfsLookupAllocation(a1, v15, v28, &v76, (LONGLONG *)v66)
          && v76 == v30 )
        {
          *(_DWORD *)(*(_QWORD *)(v15 + 168) + 16LL) |= 1u;
          if ( !v56 )
          {
            v58 = 100;
            NtfsCreateInternalAttributeStream(a1, v15, 0, 0, (__int64)&qword_1C00630B0, 0LL);
            NtfsPinStream(a1, v15, v61, *(_DWORD *)(v10 + 348), &Bcb, &VirtualAddress);
            v3 = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v10 + 348), 0, 0, 0LL);
            Mdl = v3;
            MmProbeAndLockPages(v3, 0, IoWriteAccess);
            v47 = 1;
            v58 = 99;
            v28 = (__int64)v67;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = HIDWORD(v72);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v31, v28, Irpb);
          }
          NtfsSnapshotScb(a1, v15);
          v32 = *(_QWORD *)(v15 + 480);
          if ( v28 < *(_QWORD *)(v32 + 64) )
          {
            *(_QWORD *)(v32 + 64) = v28;
            v32 = *(_QWORD *)(v15 + 480);
          }
          if ( v28 > *(_QWORD *)(v32 + 72) )
            *(_QWORD *)(v32 + 72) = v28;
          NtfsDeallocateClusters(a1, v10, v15, (PULONG)v28, v28, (_QWORD *)(v15 + 456));
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v55 + 168),
                  (_DWORD *)(*(_QWORD *)(v55 + 168) + 8LL),
                  *(_DWORD *)(v55 + 240),
                  (PCUNICODE_STRING)(v55 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v91)
            && (*(_DWORD *)(v55 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              804186,
              v34,
              (int *)(*(_QWORD *)(v55 + 168) + 8LL),
              *(_QWORD *)(v55 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C455ALL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804186LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v55 + 168) + 8, *(_QWORD *)(v55 + 168), 804186LL);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpc) = HIDWORD(v53[0]);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v33, v53[0], Irpc);
          }
          NtfsAddBadCluster((_QWORD *)a1, v10, v53[0]);
          v48 = 1;
          v51[1] = 1;
          NtfsAddAttributeAllocation(a1, v55, v91, v53, (char **)&NtfsLarge1, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids);
          }
          NtfsAddAllocation(a1, 0LL, v15, v28, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v35, v91);
          if ( !v56 )
          {
            v71 = v61;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v10 + 348));
            MmUnlockPages(v3);
            v47 = 0;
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
            if ( (*(_DWORD *)(v15 + 496) & 1) != 0 )
              v71.QuadPart -= *(_QWORD *)(*(_QWORD *)(v15 + 176) + 1936LL);
            if ( v15 != *(_QWORD *)(v10 + 64) )
              NtfsFlushUserStream(a1, v15, &v71, *(_DWORD *)(v10 + 348), 0);
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v15 == *(_QWORD *)(v10 + 64) )
          {
            v36 = *(_QWORD *)(v10 + 48);
            if ( *(_QWORD *)(v36 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v36 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v10 + 352),
                0LL);
          }
          else
          {
            NtfsWriteLog(
              a1,
              v15,
              0LL,
              23,
              0LL,
              0,
              0,
              0LL,
              0,
              v28 << *(_BYTE *)(v10 + 480),
              0,
              0,
              *(_DWORD *)(v10 + 348));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v10 + 224), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids);
          }
        }
        v67 = (PULONG)++v28;
        v72 = v28;
        ++v53[0];
        v23 = *(unsigned int *)(v10 + 348) + v61.QuadPart;
        v61.QuadPart = v23;
        QuadPart = v23;
        j = v49 - 1;
        v49 = j;
      }
      v37 = (__int64)v64;
      if ( v64 )
      {
        v38 = v78;
        NtfsSwapMcbs((__int64)(v64 + 192), v78 + 384);
        NtfsTeardownStructures(a1, v37, 0LL, 0, 0LL);
        *(_QWORD *)v63 = v38;
      }
      if ( v48 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
          v10,
          Object,
          v65,
          (LARGE_INTEGER)v86.QuadPart,
          v74,
          v69,
          v60);
      v2 = v52;
      v39 = v65;
      v40 = v56;
    }
    NtfsCleanupAttributeContext(v23, v91);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    if ( v47 )
      MmUnlockPages(v3);
    if ( v3 )
    {
      IoFreeMdl(v3);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v10, 6);
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    ObfDereferenceObject(Object);
    if ( v39 )
      ObfDereferenceObject(v39);
    if ( NtfsStatusDebugFlags && v2 )
      NtfsStatusTraceAndDebugInternal(a1, v2, 804525LL);
    LOBYTE(v41) = v87 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v40, v2, v41, v70 >= 0);
  }
  else
  {
    NtfsCleanupAttributeContext(v16, v91);
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    ObfDereferenceObject(Object);
    if ( v13 )
      ObfDereferenceObject(v13);
    if ( NtfsStatusDebugFlags && v2 )
      NtfsStatusTraceAndDebugInternal(a1, v2, 803909LL);
    LOBYTE(v17) = v56 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v56, v2, v17, (v2 & 0x80000000) == 0);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Irpa) = 4;
    McTemplateK0pq(v18, &WORKITEM_COMPLETE, v92, v19, (__int64)Irpa);
  }
  IoClearActivityIdThread(v88);
  KeLeaveCriticalRegion();
}
