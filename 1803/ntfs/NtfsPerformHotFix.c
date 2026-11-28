/*
 * XREFs of NtfsPerformHotFix @ 0x1C01B56C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 *     WPP_SF_LL @ 0x1C0040624 (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C00451D8 (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01A0090 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01B70E0 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  int v2; // r15d
  struct _MDL *v3; // r12
  void *v4; // rbx
  __int128 *v5; // rax
  const GUID *v6; // rcx
  __int64 v7; // rcx
  ULONG_PTR v8; // rax
  __int64 v9; // rbx
  LARGE_INTEGER v10; // r14
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r15
  unsigned int i; // eax
  __int64 v20; // rcx
  LONGLONG v21; // rcx
  struct _ERESOURCE *v22; // rcx
  __int16 *Scb; // r15
  int v24; // r9d
  __int64 v25; // r15
  unsigned int k; // eax
  __int64 v27; // r15
  __int64 v28; // r8
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r15
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // r15
  PVOID v38; // r14
  __int64 v39; // r15
  __int64 v40; // r9
  int v41; // ebx
  PIRP Irp; // [rsp+20h] [rbp-278h]
  PIRP Irpa; // [rsp+20h] [rbp-278h]
  PIRP Irpb; // [rsp+20h] [rbp-278h]
  char v45; // [rsp+70h] [rbp-228h]
  char v46; // [rsp+72h] [rbp-226h]
  unsigned int v47; // [rsp+78h] [rbp-220h]
  PVOID Bcb; // [rsp+80h] [rbp-218h] BYREF
  char v49[4]; // [rsp+88h] [rbp-210h] BYREF
  unsigned int v50; // [rsp+8Ch] [rbp-20Ch]
  __int64 v51; // [rsp+90h] [rbp-208h]
  __int64 v52[2]; // [rsp+98h] [rbp-200h] BYREF
  PMDL Mdl; // [rsp+A8h] [rbp-1F0h]
  __int64 v54; // [rsp+B0h] [rbp-1E8h]
  __int16 *v55; // [rsp+B8h] [rbp-1E0h]
  __int64 v56; // [rsp+C0h] [rbp-1D8h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-1D0h] BYREF
  int v58; // [rsp+D0h] [rbp-1C8h]
  unsigned int v59; // [rsp+D4h] [rbp-1C4h]
  int v60; // [rsp+D8h] [rbp-1C0h]
  LARGE_INTEGER v61; // [rsp+E0h] [rbp-1B8h]
  PVOID Object; // [rsp+E8h] [rbp-1B0h]
  int v63[2]; // [rsp+F0h] [rbp-1A8h] BYREF
  int v64[2]; // [rsp+F8h] [rbp-1A0h] BYREF
  PVOID v65; // [rsp+100h] [rbp-198h]
  int v66; // [rsp+108h] [rbp-190h]
  unsigned int v67; // [rsp+10Ch] [rbp-18Ch]
  int v68; // [rsp+110h] [rbp-188h]
  LARGE_INTEGER v69; // [rsp+118h] [rbp-180h] BYREF
  __int64 v70; // [rsp+120h] [rbp-178h]
  int v71[2]; // [rsp+128h] [rbp-170h] BYREF
  __int64 v72; // [rsp+130h] [rbp-168h] BYREF
  __int64 v73; // [rsp+138h] [rbp-160h] BYREF
  LONGLONG v74; // [rsp+140h] [rbp-158h] BYREF
  LONGLONG QuadPart; // [rsp+148h] [rbp-150h]
  __int64 v76; // [rsp+150h] [rbp-148h]
  void *v77; // [rsp+158h] [rbp-140h]
  PVOID v78; // [rsp+160h] [rbp-138h]
  __int64 v79; // [rsp+168h] [rbp-130h]
  __int64 v80; // [rsp+170h] [rbp-128h]
  int v81[2]; // [rsp+178h] [rbp-120h] BYREF
  __int64 j; // [rsp+180h] [rbp-118h]
  __int64 v83; // [rsp+188h] [rbp-110h]
  __int64 v84; // [rsp+190h] [rbp-108h]
  LARGE_INTEGER v85; // [rsp+198h] [rbp-100h]
  __int64 v86; // [rsp+1A0h] [rbp-F8h]
  __int64 v87; // [rsp+1A8h] [rbp-F0h]
  const void *v88[2]; // [rsp+1B0h] [rbp-E8h] BYREF
  _QWORD v89[6]; // [rsp+1C0h] [rbp-D8h] BYREF
  _QWORD v90[12]; // [rsp+1F0h] [rbp-A8h] BYREF
  const GUID *v91; // [rsp+250h] [rbp-48h]
  __int128 v92; // [rsp+258h] [rbp-40h] BYREF

  v52[1] = a1;
  memset(v89, 0, 0x28uLL);
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v46 = 0;
  v2 = 0;
  v50 = 0;
  v76 = 0LL;
  v55 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v45 = 0;
  v4 = *(void **)(a1 + 72);
  v65 = v4;
  v77 = v4;
  v87 = a1;
  KeEnterCriticalRegion();
  v5 = *(__int128 **)(a1 + 80);
  if ( v5 )
  {
    v92 = *v5;
    v6 = (const GUID *)&v92;
  }
  else
  {
    v6 = 0LL;
  }
  v91 = v6;
  v80 = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v7, &WORKITEM_START, v91, a1, 4);
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v8 = NtfsInitializeTopLevelIrp((__int64)v89, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)v71, &v73, (__int64)v64, (__int64)&v72, 0);
  v9 = *(_QWORD *)v71;
  v54 = *(_QWORD *)(*(_QWORD *)v71 + 88LL);
  v83 = v54;
  v10 = *(LARGE_INTEGER *)(a1 + 488);
  v61 = v10;
  QuadPart = v10.QuadPart;
  v85 = v10;
  v11 = *(_BYTE *)(*(_QWORD *)v71 + 480LL);
  v51 = v10.QuadPart >> v11;
  v70 = v10.QuadPart >> v11;
  v72 = *(__int64 *)(a1 + 496) >> v11;
  v52[0] = v72;
  v84 = v72;
  v47 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v71 + 472LL) + *(_DWORD *)(a1 + 504)) >> *(_DWORD *)(*(_QWORD *)v71 + 480LL);
  v59 = v47;
  v67 = v47;
  Object = *(PVOID *)(a1 + 544);
  v78 = Object;
  *(_QWORD *)(a1 + 544) = 0LL;
  v60 = *(_DWORD *)(a1 + 552);
  v66 = v60;
  *(_DWORD *)(a1 + 552) = 0;
  v12 = *(_QWORD *)(a1 + 32);
  v56 = v12;
  v79 = v12;
  v86 = v12;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v12 )
  {
    v2 = *(_DWORD *)(v12 + 48);
    v50 = v2;
  }
  v68 = v2;
  memset(v90, 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 72) = 0LL;
  v89[1] = v10.QuadPart;
  v13 = *(_QWORD *)v64;
  v89[2] = *(_QWORD *)v64;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v18 = v73;
    if ( *(_QWORD *)(v13 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v73, 1u);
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
    if ( v13 == *(_QWORD *)(v9 + 72) || v13 == *(_QWORD *)(v9 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 168), v13, 8);
      if ( *(_WORD *)v18 == 1794 )
        v22 = (struct _ERESOURCE *)(*(_QWORD *)(v18 + 96) + 64LL);
      else
        v22 = *(struct _ERESOURCE **)(v18 + 8);
      ExReleaseResourceLite(v22);
    }
    if ( (*(_DWORD *)(v13 + 496) & 0x42) != 0 )
    {
      v38 = Object;
      v39 = v56;
    }
    else
    {
      if ( (*(_DWORD *)(v18 + 4) & 4) != 0 && (*(_DWORD *)(v13 + 184) & 0x10) != 0 )
      {
        LODWORD(v88[0]) = 786444;
        v88[1] = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v13 + 168), 128, v88, 0, 0LL, v49);
        v55 = Scb;
        Scb[124] = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v24);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v25 = 0LL;
        for ( j = 0LL; ; j = v25 )
        {
          LOBYTE(v21) = *(_BYTE *)(v9 + 480);
          if ( v25 >= (__int64)(*(unsigned int *)(v9 + 472) + *(_QWORD *)(v13 + 24)) >> v21
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(v13 + 384, v25, (LONGLONG *)v81, (LONGLONG *)v63, 0LL, 0LL, 0LL, 0LL) )
          {
            break;
          }
          if ( !NtfsAddNtfsMcbEntry((_QWORD *)v55 + 48, v25, *(LONGLONG *)v81, *(unsigned __int64 *)v63, 0, 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 803922LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803922LL);
          }
          v25 += *(_QWORD *)v63;
        }
        v76 = v13;
        v13 = (__int64)v55;
        *(_QWORD *)v64 = v55;
      }
      for ( k = v47; k; v59 = k )
      {
        v27 = v52[0];
        if ( !NtfsLookupAllocation(a1, v54, v52[0], &v74, (LONGLONG *)v63)
          && NtfsLookupAllocation(a1, v13, v51, &v74, (LONGLONG *)v63)
          && v74 == v27 )
        {
          *(_DWORD *)(*(_QWORD *)(v13 + 168) + 16LL) |= 1u;
          if ( !v56 )
          {
            v58 = 100;
            NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)&unk_1C005C490, 0LL);
            NtfsPinStream(a1, v13, v61, *(_DWORD *)(v9 + 348), &Bcb, &VirtualAddress);
            v3 = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 348), 0, 0, 0LL);
            Mdl = v3;
            MmProbeAndLockPages(v3, 0, IoWriteAccess);
            v45 = 1;
            --v58;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpa) = HIDWORD(v70);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v28, v51, Irpa);
          }
          NtfsSnapshotScb(a1, v13);
          v29 = *(_QWORD *)(v13 + 480);
          v30 = (void *)v51;
          if ( v51 < *(_QWORD *)(v29 + 64) )
          {
            *(_QWORD *)(v29 + 64) = v51;
            v29 = *(_QWORD *)(v13 + 480);
          }
          if ( (__int64)v30 > *(_QWORD *)(v29 + 72) )
            *(_QWORD *)(v29 + 72) = v30;
          NtfsDeallocateClusters(a1, v9, v13, v30, (LONGLONG)v30, (_QWORD *)(v13 + 456));
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v54 + 168),
                  (_DWORD *)(*(_QWORD *)(v54 + 168) + 8LL),
                  *(_DWORD *)(v54 + 240),
                  (PCUNICODE_STRING)(v54 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v90)
            && (*(_DWORD *)(v54 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              804089,
              v32,
              (int *)(*(_QWORD *)(v54 + 168) + 8LL),
              *(_QWORD *)(v54 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C44F9LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 804089LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v54 + 168) + 8, *(_QWORD *)(v54 + 168), 804089LL);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = HIDWORD(v52[0]);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v31, v52[0], Irpb);
          }
          NtfsAddBadCluster(a1, v9, v52[0]);
          v46 = 1;
          v49[1] = 1;
          NtfsAddAttributeAllocation(a1, v54, (__int64)v90, v52, &NtfsLarge1, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids);
          }
          v33 = v51;
          NtfsAddAllocation(a1, 0LL, v13, v51, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v34, v90);
          if ( !v56 )
          {
            v69 = v61;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 348));
            MmUnlockPages(v3);
            v45 = 0;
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
            if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
              v69.QuadPart -= *(_QWORD *)(*(_QWORD *)(v13 + 176) + 1936LL);
            if ( v13 != *(_QWORD *)(v9 + 64) )
              NtfsFlushUserStream(a1, v13, &v69, *(_DWORD *)(v9 + 348), 0);
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v13 == *(_QWORD *)(v9 + 64) )
          {
            v35 = *(_QWORD *)(v9 + 48);
            if ( *(_QWORD *)(v35 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v35 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v9 + 352),
                0LL);
          }
          else
          {
            NtfsWriteLog(a1, v13, 0LL, 23, 0LL, 0, 0, 0LL, 0, v33 << *(_BYTE *)(v9 + 480), 0, 0, *(_DWORD *)(v9 + 348));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v9 + 224), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids);
          }
        }
        v70 = ++v51;
        ++v52[0];
        v21 = *(unsigned int *)(v9 + 348) + v61.QuadPart;
        v61.QuadPart = v21;
        QuadPart = v21;
        k = v47 - 1;
        v47 = k;
      }
      v36 = (__int64)v55;
      if ( v55 )
      {
        v37 = v76;
        NtfsSwapMcbs((__int64)(v55 + 192), v76 + 384);
        NtfsTeardownStructures(a1, v36, 0LL, 0, 0LL);
        *(_QWORD *)v64 = v37;
      }
      if ( v46 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
          v9,
          v65,
          Object,
          (LARGE_INTEGER)v85.QuadPart,
          v72,
          v67,
          v60);
      v38 = Object;
      v39 = v56;
    }
    NtfsCleanupAttributeContext(v21, v90);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    if ( v45 )
      MmUnlockPages(v3);
    if ( v3 )
    {
      IoFreeMdl(v3);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v9, 6);
    ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
    ObfDereferenceObject(v65);
    if ( v38 )
      ObfDereferenceObject(v38);
    v41 = v50;
    if ( NtfsStatusDebugFlags && v50 )
      NtfsStatusTraceAndDebugInternal(a1, v50, 804428LL);
    LOBYTE(v40) = v86 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v39, v41, v40, v68 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v17 = v87;
      goto LABEL_112;
    }
  }
  else
  {
    NtfsCleanupAttributeContext(v14, v90);
    ExReleaseResourceLite((PERESOURCE)(v9 + 2152));
    if ( Object )
      ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags && v2 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v2, 803812LL);
    LOBYTE(v15) = v56 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v56, v2, v15, v2 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v17 = a1;
LABEL_112:
      LODWORD(Irp) = 4;
      McTemplateK0pq(v16, &WORKITEM_COMPLETE, v91, v17, Irp);
    }
  }
  IoClearActivityIdThread(v80);
  KeLeaveCriticalRegion();
}
