/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x1C0229AD4
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C00421D8 (WPP_SF_.c)
 *     WPP_SF_lqii @ 0x1C0050210 (WPP_SF_lqii.c)
 *     WPP_SF_qDl @ 0x1C0050284 (WPP_SF_qDl.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C0149798 (NtfsAllocateDeallocatedClusters.c)
 *     FsLibGetNextExtent @ 0x1C0263668 (FsLibGetNextExtent.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        ULONG a5,
        int a6)
{
  char *v6; // r15
  char *DeallocatedClusters; // rdi
  char v11; // bl
  char *v12; // rbx
  ULONG i; // r12d
  PDEVICE_OBJECT v14; // rcx
  bool v15; // zf
  char *v16; // rax
  unsigned __int32 v17; // ebx
  __int64 v18; // r8
  char **v20; // rax
  __int64 v21; // r8
  LONGLONG v22; // rbp
  LONGLONG v23; // r15
  __int64 v24; // r8
  PDEVICE_OBJECT v25; // rcx
  char *v26; // rax
  char *v27; // rcx
  char **v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  LONGLONG Vbn; // [rsp+40h] [rbp-58h] BYREF
  __int64 v32; // [rsp+48h] [rbp-50h] BYREF
  __int64 v33; // [rsp+50h] [rbp-48h]
  __int64 v34; // [rsp+58h] [rbp-40h]
  LONGLONG SectorCount; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+18h]

  v36 = a3;
  v6 = 0LL;
  DeallocatedClusters = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v11 = a5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v30) = (unsigned __int8)a5;
    LODWORD(v29) = a6;
    WPP_SF_qDl(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( v11 )
    v12 = *a4;
  else
    v12 = a4[1];
  for ( i = a5; v12 != (char *)(a2 + 1600); DeallocatedClusters = 0LL )
  {
    DeallocatedClusters = v12;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v29) = *((_DWORD *)v12 + 14);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_1f2ae2c5482d3440c096acf84a408b90_Traceguids,
        v12,
        v29,
        v30);
    }
    if ( *((_DWORD *)v12 + 14) == a6 )
    {
      i = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v12 + 16));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v29) = i;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_1f2ae2c5482d3440c096acf84a408b90_Traceguids,
          v12,
          v29);
      }
      if ( i <= 0x200 )
        break;
      v6 = v12;
    }
    if ( (_BYTE)a5 )
      v12 = *(char **)v12;
    else
      v12 = (char *)*((_QWORD *)v12 + 1);
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_1f2ae2c5482d3440c096acf84a408b90_Traceguids,
      DeallocatedClusters,
      v29);
  }
  if ( DeallocatedClusters )
    goto LABEL_55;
  DeallocatedClusters = NtfsAllocateDeallocatedClusters((__int64)v14, a2);
  if ( DeallocatedClusters )
  {
LABEL_40:
    v15 = (_BYTE)a5 == 0;
    *((_DWORD *)DeallocatedClusters + 14) = a6;
    if ( v15 )
    {
      v20 = (char **)a4[1];
      if ( *v20 == (char *)a4 )
      {
        *(_QWORD *)DeallocatedClusters = a4;
        *((_QWORD *)DeallocatedClusters + 1) = v20;
        *v20 = DeallocatedClusters;
        a4[1] = DeallocatedClusters;
        goto LABEL_49;
      }
    }
    else
    {
      v16 = *a4;
      if ( *((char ***)*a4 + 1) == a4 )
      {
        *(_QWORD *)DeallocatedClusters = v16;
        *((_QWORD *)DeallocatedClusters + 1) = a4;
        *((_QWORD *)v16 + 1) = DeallocatedClusters;
        *a4 = DeallocatedClusters;
LABEL_49:
        i = 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_1f2ae2c5482d3440c096acf84a408b90_Traceguids);
        }
LABEL_55:
        v33 = 0LL;
        v32 = v36;
        while ( 1 )
        {
          if ( !(unsigned __int8)FsLibGetNextExtent(&v32, &Vbn, &SectorCount) )
            return 0LL;
          v22 = SectorCount;
          v23 = Vbn;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_lqii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x13u,
              v21,
              (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
              DeallocatedClusters,
              Vbn,
              SectorCount);
          }
          v17 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(DeallocatedClusters + 16), v23, v23, v22);
          if ( (v17 & 0x80000000) != 0 )
            break;
          *((_QWORD *)DeallocatedClusters + 6) += v22;
          *(_QWORD *)(a2 + 312) += v22;
          if ( (*((_DWORD *)DeallocatedClusters + 14) & 0x20) != 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
            *(_QWORD *)(a2 + 328) += v22;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
          }
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_lqii(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x14u,
              v24,
              (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
              DeallocatedClusters,
              v23,
              v22);
          }
          if ( ++i > 0x200 )
          {
            v26 = NtfsAllocateDeallocatedClusters((__int64)v25, a2);
            if ( v26 )
            {
              v15 = (_BYTE)a5 == 0;
              DeallocatedClusters = v26;
              *((_DWORD *)v26 + 14) = a6;
              if ( v15 )
              {
                v28 = (char **)a4[1];
                if ( *v28 != (char *)a4 )
                  goto LABEL_80;
                *(_QWORD *)v26 = a4;
                *((_QWORD *)v26 + 1) = v28;
                *v28 = v26;
                a4[1] = v26;
              }
              else
              {
                v27 = *a4;
                if ( *((char ***)*a4 + 1) != a4 )
                  goto LABEL_80;
                *(_QWORD *)v26 = v27;
                *((_QWORD *)v26 + 1) = a4;
                *((_QWORD *)v27 + 1) = v26;
                *a4 = v26;
              }
            }
            i = 0;
          }
        }
        if ( !NtfsStatusDebugFlags )
          return v17;
        v18 = 2245414LL;
        goto LABEL_45;
      }
    }
LABEL_80:
    __fastfail(3u);
  }
  if ( v6 )
  {
    DeallocatedClusters = v6;
    goto LABEL_40;
  }
  v17 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v18 = 2245369LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
  }
  return v17;
}
