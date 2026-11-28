/*
 * XREFs of NtfsSpecialDispatch @ 0x1C015D150
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C00202B0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002B7E0 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsMessageText @ 0x1C0150258 (NtfsMessageText.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsSpecialDispatch(_DWORD *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int128 *v3; // rax
  __int128 *v4; // rcx
  struct _MCGEN_TRACE_CONTEXT *v5; // rcx
  struct _MCGEN_TRACE_CONTEXT *v6; // rcx
  __int64 v7; // rdi
  struct _FAST_MUTEX *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-B8h]
  _DWORD *v13; // [rsp+38h] [rbp-A0h]
  __int64 v14; // [rsp+48h] [rbp-90h]
  __int64 (__fastcall *v15)(int); // [rsp+50h] [rbp-88h]
  __int64 v16; // [rsp+58h] [rbp-80h]
  __int64 v17; // [rsp+68h] [rbp-70h]
  ULONG_PTR v18; // [rsp+78h] [rbp-60h]
  _BYTE v19[40]; // [rsp+88h] [rbp-50h] BYREF
  const GUID *v20; // [rsp+B0h] [rbp-28h]
  __int128 v21; // [rsp+B8h] [rbp-20h] BYREF

  v1 = (__int64)a1;
  v13 = a1;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v21 = 0uLL;
  KeEnterCriticalRegion();
  do
  {
    v16 = *(_QWORD *)(v1 + 96);
    v15 = *(__int64 (__fastcall **)(int))(v1 + 200);
    v14 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v2 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v3 = *(__int128 **)(v1 + 112);
    if ( v3 )
    {
      v21 = *v3;
      v20 = (const GUID *)&v21;
      v4 = &v21;
    }
    else
    {
      v20 = 0LL;
      v4 = 0LL;
    }
    v17 = IoSetActivityIdThread(v4);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v12) = v2;
      McTemplateK0pq(v5, &WORKITEM_START, v20, v14, v12);
    }
    if ( (char *)v15 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v18 = NtfsInitializeTopLevelIrp((ULONG_PTR)v19, 1, 1);
    NtfsUpdateIrpContextWithTopLevel(v1, v18);
    *(_DWORD *)(v1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v15)(v1, v14);
    NtfsExtendedCompleteRequestInternal((__int64)v13, 0LL, 0, 1u, 1);
    v13[3] &= ~0x10000u;
    NtfsAcquireExclusiveVcb((__int64)v13, v16, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 280));
    NtfsReleaseVcbCheckDelete(v13, v16);
    NtfsCleanupIrpContext((__int64)v13, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v12) = v2;
      McTemplateK0pq(v6, &WORKITEM_COMPLETE, v20, v14, v12);
    }
    IoClearActivityIdThread(v17);
    if ( v15 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C008F3C8);
      v10 = qword_1C008F400;
      if ( (__int64 *)qword_1C008F400 == &qword_1C008F400 )
      {
        v1 = 0LL;
        v13 = 0LL;
        --dword_1C008F430;
      }
      else
      {
        v11 = *(_QWORD *)qword_1C008F400;
        if ( *(__int64 **)(qword_1C008F400 + 8) != &qword_1C008F400 || *(_QWORD *)(v11 + 8) != qword_1C008F400 )
          __fastfail(3u);
        qword_1C008F400 = *(_QWORD *)qword_1C008F400;
        *(_QWORD *)(v11 + 8) = &qword_1C008F400;
        v1 = v10 - 144;
        v13 = (_DWORD *)v1;
        --dword_1C008F438;
      }
      v8 = &stru_1C008F3C8;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v7 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v13 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v9 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v9 + 8) != NtfsScavengerWorkList )
        {
          __fastfail(3u);
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v9 + 8) = &NtfsScavengerWorkList;
        v1 = v7 - 144;
        v13 = (_DWORD *)v1;
      }
      v8 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v8);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
