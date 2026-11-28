/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023A20 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00246B4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0024714 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0024768 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002B7E0 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_q @ 0x1C0041738 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C0041C18 (WPP_SF_.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     WPP_SF_qqiDDiD @ 0x1C00428CC (WPP_SF_qqiDDiD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004A358 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C00ED684 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01CE5C0 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(_QWORD **a1, BOOLEAN a2)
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
  LONGLONG v13; // rdi
  __int128 *v14; // rax
  __int128 *v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // r15
  __int64 *v18; // rcx
  __int64 **v19; // rax
  __int64 v20; // r8
  ULONG v21; // edx
  unsigned int v22; // eax
  ULONG i; // r15d
  int v24; // ecx
  char v25; // al
  int v26; // ecx
  struct _ERESOURCE *v28; // rcx
  __int64 v29; // rcx
  ULONG_PTR v30; // rbx
  __int64 v31; // rdx
  void *v32; // rbx
  int v34; // [rsp+60h] [rbp-2C8h]
  ULONG Index; // [rsp+64h] [rbp-2C4h] BYREF
  int v36; // [rsp+68h] [rbp-2C0h]
  int v37; // [rsp+6Ch] [rbp-2BCh]
  ULONG v38; // [rsp+70h] [rbp-2B8h]
  _BYTE *v39; // [rsp+78h] [rbp-2B0h] BYREF
  LONGLONG LargeVbn; // [rsp+80h] [rbp-2A8h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp-2A0h] BYREF
  LONGLONG SectorCount; // [rsp+90h] [rbp-298h] BYREF
  PBASE_MCB Mcb; // [rsp+98h] [rbp-290h]
  LONGLONG Vbn[4]; // [rsp+A0h] [rbp-288h] BYREF
  _BYTE v45[40]; // [rsp+C0h] [rbp-268h] BYREF
  __int128 *v46; // [rsp+E8h] [rbp-240h]
  __int128 v47; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE v48[496]; // [rsp+100h] [rbp-228h] BYREF

  Vbn[3] = (LONGLONG)a1;
  LOBYTE(v36) = 0;
  v3 = 0;
  v46 = 0LL;
  v47 = 0uLL;
  LargeVbn = 0LL;
  Index = 0;
  v4 = 1;
  v34 = v37;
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
      v47 = *v14;
      v15 = &v47;
    }
    else
    {
      v15 = 0LL;
    }
    v46 = v15;
    v39 = (_BYTE *)IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v16, &WORKITEM_START, v46, v12, 3);
    v17 = (__int64 *)v12[3];
    if ( !v3 )
    {
      v34 = 512;
      if ( !NtfsAcquireResourceExclusive(v16, *(_QWORD *)(v13 + 1568), a2) )
      {
        v4 = 0;
        IoClearActivityIdThread(v39);
        break;
      }
      v3 = 1;
      if ( a2 )
        *(_BYTE *)(v13 + 1537) = 0;
    }
    v18 = (__int64 *)*v17;
    v19 = (__int64 **)v17[1];
    if ( *(__int64 **)(*v17 + 8) != v17 || *v19 != v17 )
      __fastfail(3u);
    *v19 = v18;
    v18[1] = (__int64)v19;
    *(_QWORD *)(v13 + 312) -= v17[6];
    Mcb = (PBASE_MCB)(v17 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v17 + 2), &LargeVbn, &LargeVbn, &Index);
    v20 = *(_DWORD *)(v13 + 1504) - Index;
    *(_DWORD *)(v13 + 1504) = v20;
    v21 = Index;
    v34 -= Index;
    v37 = v34;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqiDDiD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        Index,
        v20,
        v13,
        v12,
        *(_QWORD *)(v13 + 312),
        v20,
        *(_DWORD *)(v13 + 1508),
        v17[6],
        Index);
      v21 = Index;
    }
    v22 = *(_DWORD *)(v13 + 1508);
    if ( v22 )
    {
      if ( v22 <= v21 )
      {
        *(_DWORD *)(v13 + 1508) = 0;
        KeSetEvent((PRKEVENT)(v13 + 1832), 0, 0);
      }
      else
      {
        *(_DWORD *)(v13 + 1508) = v22 - v21;
      }
    }
    if ( !*(_BYTE *)(v13 + 5497) && (*(_DWORD *)(v13 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        v38 = i;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, i, Vbn, &Lbn, &SectorCount) )
          break;
        v24 = Lbn;
        if ( Vbn[0] == Lbn )
        {
          if ( *(_QWORD *)(v13 + 8064) && SectorCount >= (unsigned __int64)*(unsigned int *)(v13 + 8080) )
          {
            NtfsRemoveClustersFromTPMap(v13, Lbn);
            v24 = Lbn;
          }
          if ( !(_BYTE)v36 )
          {
            v25 = NtfsAddCachedRun(0, v13, v24, SectorCount, 2);
            v26 = (unsigned __int8)v36;
            if ( !v25 )
              v26 = 1;
            v36 = v26;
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
      McTemplateK0pq(v7, &WORKITEM_COMPLETE, v46, v12, 3);
    IoClearActivityIdThread(v39);
    if ( v34 <= 0 || *a1 == a1 || *(_BYTE *)(v13 + 1536) )
    {
      v8 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v13) )
      {
        KeSetEvent((PRKEVENT)(v13 + 1808), 0, 0);
        v9 = *(_QWORD *)(v13 + 1568);
        if ( (*(_DWORD *)(v9 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v28 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
          else
            v28 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v28);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 2160), 1u);
          NtfsAcquireResourceExclusive(v29, *(_QWORD *)(v13 + 1568), 1u);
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
        memset(v45, 0, sizeof(v45));
        memset(v48, 0, sizeof(v48));
        v39 = v48;
        *(_QWORD *)(v13 + 1568) = 0LL;
        v30 = NtfsInitializeTopLevelIrp((ULONG_PTR)v45, 0, 0);
        memset(v48, 0, sizeof(v48));
        if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v39) < 0 )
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
          v31 = v30;
          v32 = v39;
          NtfsUpdateIrpContextWithTopLevel((__int64)v39, v31);
          NtfsReleaseVcbCheckDelete(v32);
          NtfsCleanupIrpContext((__int64)v32, 0);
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
