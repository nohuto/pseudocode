/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00096FC
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001CC60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003900 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C000A778 (NtfsFreeMarkUnusedContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000B7D8 (NtfsAcquireResourceExclusive.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0028830 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0028978 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002E69C (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_q @ 0x1C0043EA4 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0043FB4 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C00443C4 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qqiDDiD @ 0x1C00450CC (WPP_SF_qqiDDiD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004DE1C (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C0111AD8 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01F7C2C (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(_QWORD **a1, char a2)
{
  char v3; // r12
  char i; // si
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char v8; // bl
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  _QWORD *v12; // rbx
  __int64 v13; // rsi
  _OWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 *v18; // r14
  __int64 *v19; // rcx
  __int64 **v20; // rax
  __int64 v21; // r8
  ULONG v22; // edx
  unsigned int v23; // eax
  ULONG j; // r14d
  int v25; // ecx
  char v26; // al
  int v27; // ecx
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  ULONG_PTR v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rbx
  int v36; // [rsp+60h] [rbp-2C8h]
  ULONG Index; // [rsp+64h] [rbp-2C4h] BYREF
  int v38; // [rsp+68h] [rbp-2C0h]
  ULONG v39; // [rsp+6Ch] [rbp-2BCh]
  _BYTE *v40; // [rsp+70h] [rbp-2B8h] BYREF
  int v41; // [rsp+78h] [rbp-2B0h]
  LONGLONG Lbn; // [rsp+80h] [rbp-2A8h] BYREF
  LONGLONG SectorCount; // [rsp+88h] [rbp-2A0h] BYREF
  LONGLONG LargeVbn; // [rsp+90h] [rbp-298h] BYREF
  LONGLONG Vbn; // [rsp+98h] [rbp-290h] BYREF
  PBASE_MCB Mcb; // [rsp+A0h] [rbp-288h]
  __int64 v47; // [rsp+A8h] [rbp-280h]
  _QWORD *v48; // [rsp+B0h] [rbp-278h]
  _QWORD **v49; // [rsp+B8h] [rbp-270h]
  _OWORD v50[2]; // [rsp+C0h] [rbp-268h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-248h]
  _QWORD v52[3]; // [rsp+E8h] [rbp-240h] BYREF
  _BYTE v53[496]; // [rsp+100h] [rbp-228h] BYREF

  v49 = a1;
  LOBYTE(v38) = 0;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v3 = 0;
  v36 = 0;
  memset(v52, 0, sizeof(v52));
  LargeVbn = 0LL;
  Index = 0;
  for ( i = 1; ; i = 1 )
  {
    v12 = *a1;
    if ( *a1 == a1 )
      break;
    v48 = *a1;
    v13 = v12[2];
    v47 = v13;
    v14 = (_OWORD *)v12[6];
    if ( v14 )
    {
      *(_OWORD *)&v52[1] = *v14;
      v15 = &v52[1];
    }
    else
    {
      v15 = 0LL;
    }
    v52[0] = v15;
    v40 = (_BYTE *)IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_START, v52[0], v12, 3);
    v18 = (__int64 *)v12[3];
    if ( !v3 )
    {
      v36 = 512;
      LOBYTE(v17) = a2;
      if ( !(unsigned __int8)NtfsAcquireResourceExclusive(v16, *(_QWORD *)(v13 + 1576), v17) )
      {
        i = 0;
        IoClearActivityIdThread(v40);
        break;
      }
      v3 = 1;
      if ( a2 )
        *(_BYTE *)(v13 + 1545) = 0;
    }
    v19 = (__int64 *)*v18;
    v20 = (__int64 **)v18[1];
    if ( *(__int64 **)(*v18 + 8) != v18 || *v20 != v18 )
      goto LABEL_76;
    *v20 = v19;
    v19[1] = (__int64)v20;
    *(_QWORD *)(v13 + 312) -= v18[6];
    Mcb = (PBASE_MCB)(v18 + 2);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v18 + 2), &LargeVbn, &LargeVbn, &Index);
    v21 = *(_DWORD *)(v13 + 1512) - Index;
    *(_DWORD *)(v13 + 1512) = v21;
    v22 = Index;
    v36 -= Index;
    v41 = v36;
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
        *(_DWORD *)(v13 + 1516),
        v18[6],
        Index);
      v22 = Index;
    }
    v23 = *(_DWORD *)(v13 + 1516);
    if ( v23 )
    {
      if ( v23 <= v22 )
      {
        *(_DWORD *)(v13 + 1516) = 0;
        KeSetEvent((PRKEVENT)(v13 + 1840), 0, 0);
      }
      else
      {
        *(_DWORD *)(v13 + 1516) = v23 - v22;
      }
    }
    if ( !*(_BYTE *)(v13 + 5569) && (*(_DWORD *)(v13 + 4) & 0x21) == 1 )
    {
      for ( j = 0; ; ++j )
      {
        v39 = j;
        if ( !FsRtlGetNextBaseMcbEntry(Mcb, j, &Vbn, &Lbn, &SectorCount) )
          break;
        v25 = Lbn;
        if ( Vbn == Lbn )
        {
          if ( *(_QWORD *)(v13 + 8184) && SectorCount >= (unsigned __int64)*(unsigned int *)(v13 + 8200) )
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
LABEL_76:
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    NtfsFreeMarkUnusedContext(v12);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_COMPLETE, v52[0], v12, 3);
    IoClearActivityIdThread(v40);
    if ( v36 <= 0 || *a1 == a1 || *(_BYTE *)(v13 + 1544) )
    {
      v8 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v13) )
      {
        KeSetEvent((PRKEVENT)(v13 + 1816), 0, 0);
        v9 = *(_QWORD *)(v13 + 1576);
        if ( (*(_DWORD *)(v9 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v29 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
          else
            v29 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v29);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 2168), 1u);
          LOBYTE(v30) = 1;
          NtfsAcquireResourceExclusive(v31, *(_QWORD *)(v13 + 1576), v30);
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v13 + 1576), 0LL, 1, 1, 1, 0LL);
          v8 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, v13);
      }
      if ( *a1 == a1 )
        *(_BYTE *)(v13 + 1545) = 0;
      v10 = *(_QWORD *)(v13 + 1576);
      if ( *(_WORD *)v10 == 1794 )
        v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
      else
        v11 = *(struct _ERESOURCE **)(v10 + 8);
      ExReleaseResourceLite(v11);
      v3 = 0;
      if ( v8 )
      {
        memset(v50, 0, sizeof(v50));
        v51 = 0LL;
        memset(v53, 0, sizeof(v53));
        v40 = v53;
        *(_QWORD *)(v13 + 1576) = 0LL;
        v32 = NtfsInitializeTopLevelIrp((__int64)v50, 0, v13);
        memset(v53, 0, sizeof(v53));
        if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v40) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, v13);
          }
          ExReleaseResourceLite((PERESOURCE)(v13 + 2168));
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
              &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
              v13,
              *(_DWORD *)(v13 + 260));
          }
          v33 = v32;
          v34 = (__int64)v40;
          NtfsUpdateIrpContextWithTopLevel((__int64)v40, v33);
          NtfsReleaseVcbCheckDelete(v34);
          NtfsCleanupIrpContext(v34, 0);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids);
  }
  return i;
}
