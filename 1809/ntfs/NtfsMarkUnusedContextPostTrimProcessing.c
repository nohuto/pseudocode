/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0018330 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00190D4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0019134 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0019188 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     WPP_SF_qqiDDiD @ 0x1C0041060 (WPP_SF_qqiDDiD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004A4A0 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01BCE10 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(LONGLONG a1, char a2)
{
  _QWORD *v2; // r15
  _QWORD **v3; // rax
  char v4; // r12
  char v5; // di
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  _QWORD *v13; // rbx
  LONGLONG v14; // rdi
  __int128 *v15; // rax
  __int128 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r13
  __int64 *v20; // r15
  __int64 *v21; // rcx
  __int64 **v22; // rax
  __int64 v23; // r8
  ULONG v24; // edx
  unsigned int v25; // eax
  ULONG i; // r15d
  int v27; // ecx
  char v28; // al
  int v29; // ecx
  struct _ERESOURCE *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  ULONG_PTR v34; // rbx
  __int64 v35; // rdx
  _SLIST_ENTRY **v36; // rbx
  int v38; // [rsp+60h] [rbp-2B8h]
  ULONG Index; // [rsp+64h] [rbp-2B4h] BYREF
  int v40; // [rsp+68h] [rbp-2B0h]
  int v41; // [rsp+6Ch] [rbp-2ACh]
  _SLIST_ENTRY **v42; // [rsp+70h] [rbp-2A8h] BYREF
  _QWORD *v43; // [rsp+78h] [rbp-2A0h]
  LONGLONG v44; // [rsp+80h] [rbp-298h]
  LONGLONG LargeVbn; // [rsp+88h] [rbp-290h] BYREF
  LONGLONG Lbn; // [rsp+90h] [rbp-288h] BYREF
  LONGLONG SectorCount; // [rsp+98h] [rbp-280h] BYREF
  PBASE_MCB Mcb; // [rsp+A0h] [rbp-278h]
  LONGLONG Vbn[5]; // [rsp+A8h] [rbp-270h] BYREF
  _BYTE v50[40]; // [rsp+D0h] [rbp-248h] BYREF
  __int128 *v51; // [rsp+F8h] [rbp-220h]
  __int128 v52; // [rsp+100h] [rbp-218h] BYREF
  char v53; // [rsp+110h] [rbp-208h] BYREF

  v2 = (_QWORD *)a1;
  v44 = a1;
  Vbn[4] = a1;
  v3 = (_QWORD **)a1;
  v43 = (_QWORD *)a1;
  LOBYTE(v40) = 0;
  v4 = 0;
  LargeVbn = 0LL;
  Index = 0;
  v5 = 1;
  v38 = v41;
  while ( 1 )
  {
    v13 = *v3;
    if ( *v3 == v2 )
      break;
    Vbn[2] = (LONGLONG)*v3;
    v14 = v13[2];
    Vbn[1] = v14;
    v15 = (__int128 *)v13[6];
    if ( v15 )
    {
      v52 = *v15;
      v16 = &v52;
    }
    else
    {
      v16 = 0LL;
    }
    v51 = v16;
    v19 = IoSetActivityIdThread(v16);
    Vbn[3] = v19;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v17, &WORKITEM_START, v51);
    v20 = (__int64 *)v13[3];
    if ( !v4 )
    {
      v38 = 512;
      LOBYTE(v18) = a2;
      if ( !(unsigned __int8)NtfsAcquireResourceExclusive(512LL, *(_QWORD *)(v14 + 1560), v18) )
      {
        v5 = 0;
        IoClearActivityIdThread(v19);
        break;
      }
      v4 = 1;
      if ( a2 )
        *(_BYTE *)(v14 + 1529) = 0;
    }
    v21 = (__int64 *)*v20;
    v22 = (__int64 **)v20[1];
    if ( *(__int64 **)(*v20 + 8) != v20 || *v22 != v20 )
      goto LABEL_77;
    *v22 = v21;
    v21[1] = (__int64)v22;
    *(_QWORD *)(v14 + 304) -= v20[6];
    Mcb = (PBASE_MCB)(v20 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v20 + 2), &LargeVbn, &LargeVbn, &Index);
    v23 = *(_DWORD *)(v14 + 1496) - Index;
    *(_DWORD *)(v14 + 1496) = v23;
    v24 = Index;
    v38 -= Index;
    v41 = v38;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqiDDiD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        Index,
        v23,
        v14,
        v13,
        *(_QWORD *)(v14 + 304),
        v23,
        *(_DWORD *)(v14 + 1500),
        v20[6],
        Index);
      v24 = Index;
    }
    v25 = *(_DWORD *)(v14 + 1500);
    if ( v25 )
    {
      if ( v25 <= v24 )
      {
        *(_DWORD *)(v14 + 1500) = 0;
        KeSetEvent((PRKEVENT)(v14 + 1824), 0, 0);
      }
      else
      {
        *(_DWORD *)(v14 + 1500) = v25 - v24;
      }
    }
    if ( !*(_BYTE *)(v14 + 5481) && (*(_DWORD *)(v14 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        LODWORD(v42) = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, Vbn, &Lbn, &SectorCount) )
          break;
        v27 = Lbn;
        if ( Vbn[0] == Lbn )
        {
          if ( *(_QWORD *)(v14 + 8064) && SectorCount >= (unsigned __int64)*(unsigned int *)(v14 + 8080) )
          {
            NtfsRemoveClustersFromTPMap(v14, Lbn);
            v27 = Lbn;
          }
          if ( !(_BYTE)v40 )
          {
            v28 = NtfsAddCachedRun(0, v14, v27, SectorCount, 2);
            v29 = (unsigned __int8)v40;
            if ( !v28 )
              v29 = 1;
            v40 = v29;
          }
        }
      }
    }
    NtfsWakeupDeallocatedClustersWaiters(v14, v13[3]);
    v6 = *v13;
    v7 = (_QWORD *)v13[1];
    if ( *(_QWORD **)(*v13 + 8LL) != v13 || (_QWORD *)*v7 != v13 )
LABEL_77:
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    NtfsFreeMarkUnusedContext(v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v8, &WORKITEM_COMPLETE, v51);
    IoClearActivityIdThread(v19);
    v2 = (_QWORD *)v44;
    if ( v38 <= 0 || (v3 = (_QWORD **)v43, *v43 == v44) || *(_BYTE *)(v14 + 1528) )
    {
      v9 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v14) )
      {
        KeSetEvent((PRKEVENT)(v14 + 1800), 0, 0);
        v10 = *(_QWORD *)(v14 + 1560);
        if ( (*(_DWORD *)(v10 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v10 == 1794 )
            v31 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
          else
            v31 = *(struct _ERESOURCE **)(v10 + 8);
          ExReleaseResourceLite(v31);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 2152), 1u);
          LOBYTE(v32) = 1;
          NtfsAcquireResourceExclusive(v33, *(_QWORD *)(v14 + 1560), v32);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v14 + 1560), 0, 1, 1, 1, 0LL);
          v9 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
      }
      if ( (_QWORD *)*v43 == v2 )
        *(_BYTE *)(v14 + 1529) = 0;
      v11 = *(_QWORD *)(v14 + 1560);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      v4 = 0;
      v3 = (_QWORD **)v43;
      if ( v9 )
      {
        memset(v50, 0, sizeof(v50));
        v42 = (_SLIST_ENTRY **)&v53;
        *(_QWORD *)(v14 + 1560) = 0LL;
        v34 = NtfsInitializeTopLevelIrp((ULONG_PTR)v50, 0, 0);
        if ( (int)NtfsInitializeIrpContext(0LL, 1, 0, &v42) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
          }
          ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19LL,
              &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
              v14,
              *(_DWORD *)(v14 + 252));
          }
          v35 = v34;
          v36 = v42;
          NtfsUpdateIrpContextWithTopLevel((__int64)v42, v35);
          NtfsReleaseVcbCheckDelete((_DWORD)v36);
          NtfsCleanupIrpContext((__int64)v36, 0);
        }
        v3 = (_QWORD **)v43;
      }
    }
    v5 = 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
  }
  return v5;
}
