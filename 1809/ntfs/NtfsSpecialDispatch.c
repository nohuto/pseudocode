/*
 * XREFs of NtfsSpecialDispatch @ 0x1C0160470
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsMessageText @ 0x1C0134874 (NtfsMessageText.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int128 *v3; // rax
  __int128 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdi
  struct _FAST_MUTEX *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-B8h]
  __int64 v16; // [rsp+38h] [rbp-A0h]
  __int64 (__fastcall *v17)(int); // [rsp+48h] [rbp-90h]
  __int64 v18; // [rsp+50h] [rbp-88h]
  __int64 v19; // [rsp+60h] [rbp-78h]
  __int64 v20; // [rsp+68h] [rbp-70h]
  ULONG_PTR v21; // [rsp+78h] [rbp-60h]
  _BYTE v22[40]; // [rsp+88h] [rbp-50h] BYREF
  const GUID *v23; // [rsp+B0h] [rbp-28h]
  __int128 v24; // [rsp+B8h] [rbp-20h] BYREF

  v1 = a1;
  v16 = a1;
  memset(v22, 0, sizeof(v22));
  KeEnterCriticalRegion();
  do
  {
    v18 = *(_QWORD *)(v1 + 64);
    v17 = *(__int64 (__fastcall **)(int))(v1 + 168);
    v19 = *(_QWORD *)(v1 + 72);
    *(_QWORD *)(v1 + 168) = 0LL;
    *(_QWORD *)(v1 + 72) = 0LL;
    v2 = *(_DWORD *)(v1 + 352);
    *(_DWORD *)(v1 + 352) = 0;
    v3 = *(__int128 **)(v1 + 80);
    if ( v3 )
    {
      v24 = *v3;
      v23 = (const GUID *)&v24;
      v4 = &v24;
    }
    else
    {
      v23 = 0LL;
      v4 = 0LL;
    }
    v20 = IoSetActivityIdThread(v4);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v15) = v2;
      McTemplateK0pq(v5, &WORKITEM_START, v23, v6, v15);
    }
    if ( (char *)v17 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 136) = v1 + 128;
    *(_QWORD *)(v1 + 128) = v1 + 128;
    *(_QWORD *)(v1 + 120) = v1 + 112;
    *(_QWORD *)(v1 + 112) = v1 + 112;
    v21 = NtfsInitializeTopLevelIrp((ULONG_PTR)v22, 1, 1);
    NtfsUpdateIrpContextWithTopLevel(v1, v21);
    *(_DWORD *)(v1 + 8) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 160) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v17)(v1, v19);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(v16, 0LL, 0, v7, 1);
    *(_DWORD *)(v16 + 8) &= ~0x10000u;
    NtfsAcquireExclusiveVcb(v16, v18, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 272));
    NtfsReleaseVcbCheckDelete(v16, v18);
    NtfsCleanupIrpContext(v16, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v15) = v2;
      McTemplateK0pq(v8, &WORKITEM_COMPLETE, v23, v9, v15);
    }
    IoClearActivityIdThread(v20);
    if ( v17 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00904D0);
      v13 = qword_1C0090508;
      if ( (__int64 *)qword_1C0090508 == &qword_1C0090508 )
      {
        v1 = 0LL;
        v16 = 0LL;
        --dword_1C0090538;
      }
      else
      {
        v14 = *(_QWORD *)qword_1C0090508;
        if ( *(__int64 **)(qword_1C0090508 + 8) != &qword_1C0090508 || *(_QWORD *)(v14 + 8) != qword_1C0090508 )
LABEL_26:
          __fastfail(3u);
        qword_1C0090508 = *(_QWORD *)qword_1C0090508;
        *(_QWORD *)(v14 + 8) = &qword_1C0090508;
        v1 = v13 - 112;
        v16 = v1;
        --dword_1C0090540;
      }
      v11 = &stru_1C00904D0;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v10 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v16 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v12 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v12 + 8) != NtfsScavengerWorkList )
        {
          goto LABEL_26;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v12 + 8) = &NtfsScavengerWorkList;
        v1 = v10 - 112;
        v16 = v1;
      }
      v11 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v11);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
