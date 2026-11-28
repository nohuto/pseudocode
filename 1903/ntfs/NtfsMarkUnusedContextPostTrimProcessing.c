/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001C4E0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001C400 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001C428 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C001C47C (NtfsFreeMarkUnusedContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002BC70 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     WPP_SF_qqiDDiD @ 0x1C0042E8C (WPP_SF_qqiDDiD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004A918 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C00C12BC (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01CF480 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(_QWORD **a1, char a2)
{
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
  __int64 v17; // r8
  __int64 *v18; // r15
  __int64 *v19; // rcx
  __int64 **v20; // rax
  __int64 v21; // r8
  ULONG v22; // edx
  unsigned int v23; // eax
  ULONG i; // r15d
  int v25; // ecx
  char v26; // al
  int v27; // ecx
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  ULONG_PTR v32; // rbx
  __int64 v33; // rdx
  void *v34; // rbx
  int v36; // [rsp+60h] [rbp-2C8h]
  ULONG Index; // [rsp+64h] [rbp-2C4h] BYREF
  int v38; // [rsp+68h] [rbp-2C0h]
  int v39; // [rsp+6Ch] [rbp-2BCh]
  ULONG v40; // [rsp+70h] [rbp-2B8h]
  _BYTE *v41; // [rsp+78h] [rbp-2B0h] BYREF
  LONGLONG LargeVbn; // [rsp+80h] [rbp-2A8h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp-2A0h] BYREF
  LONGLONG SectorCount; // [rsp+90h] [rbp-298h] BYREF
  PBASE_MCB Mcb; // [rsp+98h] [rbp-290h]
  LONGLONG Vbn[4]; // [rsp+A0h] [rbp-288h] BYREF
  _BYTE v47[40]; // [rsp+C0h] [rbp-268h] BYREF
  __int128 *v48; // [rsp+E8h] [rbp-240h]
  __int128 v49; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE v50[496]; // [rsp+100h] [rbp-228h] BYREF

  Vbn[3] = (LONGLONG)a1;
  LOBYTE(v38) = 0;
  v3 = 0;
  v48 = 0LL;
  v49 = 0uLL;
  LargeVbn = 0LL;
  Index = 0;
  v4 = 1;
  v36 = v39;
  while ( 1 )
  {
    v12 = *a1;
    if ( *a1 == a1 )
      break;
    Vbn[2] = (LONGLONG)*a1;
    v13 = v12[2];
    Vbn[1] = v13;
    v14 = (__int128 *)v12[6];
    if ( v14 )
    {
      v49 = *v14;
      v15 = &v49;
    }
    else
    {
      v15 = 0LL;
    }
    v48 = v15;
    v41 = (_BYTE *)IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v16, &WORKITEM_START, v48, v12, 3);
    v18 = (__int64 *)v12[3];
    if ( !v3 )
    {
      v36 = 512;
      LOBYTE(v17) = a2;
      if ( !(unsigned __int8)NtfsAcquireResourceExclusive(v16, *(_QWORD *)(v13 + 1568), v17) )
      {
        v4 = 0;
        IoClearActivityIdThread(v41);
        break;
      }
      v3 = 1;
      if ( a2 )
        *(_BYTE *)(v13 + 1537) = 0;
    }
    v19 = (__int64 *)*v18;
    v20 = (__int64 **)v18[1];
    if ( *(__int64 **)(*v18 + 8) != v18 || *v20 != v18 )
      __fastfail(3u);
    *v20 = v19;
    v19[1] = (__int64)v20;
    *(_QWORD *)(v13 + 312) -= v18[6];
    Mcb = (PBASE_MCB)(v18 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v18 + 2), &LargeVbn, &LargeVbn, &Index);
    v21 = *(_DWORD *)(v13 + 1504) - Index;
    *(_DWORD *)(v13 + 1504) = v21;
    v22 = Index;
    v36 -= Index;
    v39 = v36;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqiDDiD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        Index,
        v21,
        v13,
        v12,
        *(_QWORD *)(v13 + 312),
        v21,
        *(_DWORD *)(v13 + 1508),
        v18[6],
        Index);
      v22 = Index;
    }
    v23 = *(_DWORD *)(v13 + 1508);
    if ( v23 )
    {
      if ( v23 <= v22 )
      {
        *(_DWORD *)(v13 + 1508) = 0;
        KeSetEvent((PRKEVENT)(v13 + 1832), 0, 0);
      }
      else
      {
        *(_DWORD *)(v13 + 1508) = v23 - v22;
      }
    }
    if ( !*(_BYTE *)(v13 + 5497) && (*(_DWORD *)(v13 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        v40 = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, Vbn, &Lbn, &SectorCount) )
          break;
        v25 = Lbn;
        if ( Vbn[0] == Lbn )
        {
          if ( *(_QWORD *)(v13 + 8064) && SectorCount >= (unsigned __int64)*(unsigned int *)(v13 + 8080) )
          {
            NtfsRemoveClustersFromTPMap(v13, Lbn);
            v25 = Lbn;
          }
          if ( !(_BYTE)v38 )
          {
            v26 = NtfsAddCachedRun(0, v13, v25, SectorCount, 2);
            v27 = (unsigned __int8)v38;
            if ( !v26 )
              v27 = 1;
            v38 = v27;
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
      McTemplateK0pq(v7, &WORKITEM_COMPLETE, v48, v12, 3);
    IoClearActivityIdThread(v41);
    if ( v36 <= 0 || *a1 == a1 || *(_BYTE *)(v13 + 1536) )
    {
      v8 = 0;
      if ( !NtfsIsAnyFrozenDeallocatedClusters(v13) )
      {
        KeSetEvent((PRKEVENT)(v13 + 1808), 0, 0);
        v9 = *(_QWORD *)(v13 + 1568);
        if ( (*(_DWORD *)(v9 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v29 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
          else
            v29 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v29);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 2160), 1u);
          LOBYTE(v30) = 1;
          NtfsAcquireResourceExclusive(v31, *(_QWORD *)(v13 + 1568), v30);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v13 + 1568), 0LL, 1, 1, 1, 0LL);
          v8 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_192bffb7434436867a13ff71c749ccef_Traceguids, v13);
      }
      if ( *a1 == a1 )
        *(_BYTE *)(v13 + 1537) = 0;
      v10 = *(_QWORD *)(v13 + 1568);
      if ( *(_WORD *)v10 == 1794 )
        v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
      else
        v11 = *(struct _ERESOURCE **)(v10 + 8);
      ExReleaseResourceLite(v11);
      v3 = 0;
      if ( v8 )
      {
        memset(v47, 0, sizeof(v47));
        memset(v50, 0, sizeof(v50));
        v41 = v50;
        *(_QWORD *)(v13 + 1568) = 0LL;
        v32 = NtfsInitializeTopLevelIrp((ULONG_PTR)v47, 0, 0);
        memset(v50, 0, sizeof(v50));
        if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v41) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_192bffb7434436867a13ff71c749ccef_Traceguids, v13);
          }
          ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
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
              &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
              v13,
              *(_DWORD *)(v13 + 260));
          }
          v33 = v32;
          v34 = v41;
          NtfsUpdateIrpContextWithTopLevel((__int64)v41, v33);
          NtfsReleaseVcbCheckDelete(v34);
          NtfsCleanupIrpContext((__int64)v34, 0);
        }
      }
    }
    v4 = 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_192bffb7434436867a13ff71c749ccef_Traceguids);
  }
  return v4;
}
