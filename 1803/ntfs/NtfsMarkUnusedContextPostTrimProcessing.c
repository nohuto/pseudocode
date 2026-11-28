/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00131D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C00037C4 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C00037EC (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0003840 (NtfsFreeMarkUnusedContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     WPP_SF_qqxDDxD @ 0x1C003D324 (WPP_SF_qqxDDxD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0045DB8 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01A1924 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(LONGLONG a1, BOOLEAN a2)
{
  _QWORD **v2; // r13
  char v3; // r12
  char v4; // di
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char v8; // bl
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  __int128 *v14; // rax
  __int128 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 *v18; // r14
  __int64 *v19; // rcx
  __int64 **v20; // rax
  __int64 v21; // r8
  ULONG v22; // edx
  unsigned int v23; // eax
  ULONG i; // r14d
  int v25; // ecx
  char v26; // al
  int v27; // ecx
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // rcx
  int v31; // r9d
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rdx
  char *v35; // rbx
  int v37; // [rsp+60h] [rbp-2C8h]
  ULONG Index; // [rsp+64h] [rbp-2C4h] BYREF
  int v39; // [rsp+68h] [rbp-2C0h]
  int v40; // [rsp+6Ch] [rbp-2BCh]
  char *v41; // [rsp+70h] [rbp-2B8h] BYREF
  LONGLONG v42; // [rsp+78h] [rbp-2B0h]
  LONGLONG LargeVbn; // [rsp+80h] [rbp-2A8h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp-2A0h] BYREF
  LONGLONG SectorCount; // [rsp+90h] [rbp-298h] BYREF
  _QWORD *v46; // [rsp+98h] [rbp-290h]
  _QWORD *v47; // [rsp+A0h] [rbp-288h]
  PBASE_MCB Mcb; // [rsp+A8h] [rbp-280h]
  LONGLONG Vbn[6]; // [rsp+B0h] [rbp-278h] BYREF
  _BYTE v50[40]; // [rsp+E0h] [rbp-248h] BYREF
  __int128 *v51; // [rsp+108h] [rbp-220h]
  __int128 v52; // [rsp+110h] [rbp-218h] BYREF
  char v53; // [rsp+120h] [rbp-208h] BYREF

  v47 = (_QWORD *)a1;
  Vbn[4] = a1;
  v42 = a1;
  v2 = (_QWORD **)a1;
  v46 = (_QWORD *)a1;
  LOBYTE(v39) = 0;
  v3 = 0;
  LargeVbn = 0LL;
  Index = 0;
  v4 = 1;
  v37 = v40;
  while ( 1 )
  {
    v12 = *v2;
    if ( *v2 == (_QWORD *)a1 )
      break;
    Vbn[2] = (LONGLONG)*v2;
    v13 = v12[2];
    Vbn[1] = v13;
    v14 = (__int128 *)v12[6];
    if ( v14 )
    {
      v52 = *v14;
      v15 = &v52;
    }
    else
    {
      v15 = 0LL;
    }
    v51 = v15;
    v17 = IoSetActivityIdThread(v15);
    Vbn[3] = v17;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v16, &WORKITEM_START, v51, v12, 3);
    v18 = (__int64 *)v12[3];
    if ( !v3 )
    {
      v37 = 512;
      if ( !NtfsAcquireResourceExclusive(v16, *(_QWORD *)(v13 + 1560), a2) )
      {
        v4 = 0;
        IoClearActivityIdThread(v17);
        break;
      }
      v3 = 1;
      if ( a2 )
        *(_BYTE *)(v13 + 1529) = 0;
    }
    v19 = (__int64 *)*v18;
    v20 = (__int64 **)v18[1];
    if ( *(__int64 **)(*v18 + 8) != v18 || *v20 != v18 )
      __fastfail(3u);
    *v20 = v19;
    v19[1] = (__int64)v20;
    *(_QWORD *)(v13 + 304) -= v18[6];
    Mcb = (PBASE_MCB)(v18 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v18 + 2), &LargeVbn, &LargeVbn, &Index);
    v21 = *(_DWORD *)(v13 + 1496) - Index;
    *(_DWORD *)(v13 + 1496) = v21;
    v22 = Index;
    v37 -= Index;
    v40 = v37;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqxDDxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        Index,
        v21,
        v13,
        v12,
        *(_QWORD *)(v13 + 304),
        v21,
        *(_DWORD *)(v13 + 1500),
        v18[6],
        Index);
      v22 = Index;
    }
    v23 = *(_DWORD *)(v13 + 1500);
    if ( v23 )
    {
      if ( v23 <= v22 )
      {
        *(_DWORD *)(v13 + 1500) = 0;
        KeSetEvent((PRKEVENT)(v13 + 1824), 0, 0);
      }
      else
      {
        *(_DWORD *)(v13 + 1500) = v23 - v22;
      }
    }
    if ( !*(_BYTE *)(v13 + 5201) && (*(_DWORD *)(v13 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        LODWORD(v41) = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, Vbn, &Lbn, &SectorCount) )
          break;
        v25 = Lbn;
        if ( Vbn[0] == Lbn )
        {
          if ( *(_QWORD *)(v13 + 7784) && SectorCount >= (unsigned __int64)*(unsigned int *)(v13 + 7800) )
          {
            NtfsRemoveClustersFromTPMap(v13, Lbn);
            v25 = Lbn;
          }
          if ( !(_BYTE)v39 )
          {
            v26 = NtfsAddCachedRun(0, v13, v25, SectorCount, 2);
            v27 = (unsigned __int8)v39;
            if ( !v26 )
              v27 = 1;
            v39 = v27;
          }
        }
      }
    }
    NtfsWakeupDeallocatedClustersWaiters(v13, v12[3]);
    v5 = *v12;
    v6 = (_QWORD *)v12[1];
    if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v6 != v12 )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    NtfsFreeMarkUnusedContext(v12);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v7, &WORKITEM_COMPLETE, v51, v12, 3);
    IoClearActivityIdThread(v17);
    v2 = (_QWORD **)v46;
    if ( v37 <= 0 || (_QWORD *)*v46 == v46 || (a1 = (LONGLONG)v46, *(_BYTE *)(v13 + 1528)) )
    {
      v8 = 0;
      if ( !NtfsIsAnyFrozenDeallocatedClusters(v13) )
      {
        KeSetEvent((PRKEVENT)(v13 + 1800), 0, 0);
        v9 = *(_QWORD *)(v13 + 1560);
        if ( (*(_DWORD *)(v9 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v29 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
          else
            v29 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v29);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 2152), 1u);
          NtfsAcquireResourceExclusive(v30, *(_QWORD *)(v13 + 1560), 1u);
          LOBYTE(v31) = 1;
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v13 + 1560), 0, v31, 1, 1, 0LL);
          v8 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, v13);
      }
      if ( *v2 == v47 )
        *(_BYTE *)(v13 + 1529) = 0;
      v10 = *(_QWORD *)(v13 + 1560);
      if ( *(_WORD *)v10 == 1794 )
        v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 96) + 64LL);
      else
        v11 = *(struct _ERESOURCE **)(v10 + 8);
      ExReleaseResourceLite(v11);
      v3 = 0;
      a1 = v42;
      if ( v8 )
      {
        memset(v50, 0, sizeof(v50));
        v41 = &v53;
        *(_QWORD *)(v13 + 1560) = 0LL;
        v32 = NtfsInitializeTopLevelIrp(v50, 0LL, 0LL);
        LOBYTE(v33) = 1;
        if ( (int)NtfsInitializeIrpContext(0LL, v33, 0LL, &v41) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, v13);
          }
          ExReleaseResourceLite((PERESOURCE)(v13 + 2152));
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
              v13,
              *(_DWORD *)(v13 + 252));
          }
          v34 = v32;
          v35 = v41;
          NtfsUpdateIrpContextWithTopLevel(v41, v34);
          NtfsReleaseVcbCheckDelete((_DWORD)v35);
          NtfsCleanupIrpContext(v35, 0LL);
        }
        a1 = v42;
      }
    }
    v4 = 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
  }
  return v4;
}
