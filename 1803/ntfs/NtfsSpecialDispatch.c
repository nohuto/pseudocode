/*
 * XREFs of NtfsSpecialDispatch @ 0x1C013E150
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsMessageText @ 0x1C0120F6C (NtfsMessageText.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int128 *v3; // rax
  __int128 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  _DWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdi
  struct _FAST_MUTEX *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-B8h]
  __int64 v15; // [rsp+38h] [rbp-A0h]
  __int64 v16; // [rsp+48h] [rbp-90h]
  __int64 (__fastcall *v17)(int, PVOID); // [rsp+50h] [rbp-88h]
  __int64 v18; // [rsp+58h] [rbp-80h]
  __int64 v19; // [rsp+68h] [rbp-70h]
  ULONG_PTR v20; // [rsp+78h] [rbp-60h]
  _BYTE v21[40]; // [rsp+88h] [rbp-50h] BYREF
  const GUID *v22; // [rsp+B0h] [rbp-28h]
  __int128 v23; // [rsp+B8h] [rbp-20h] BYREF

  v1 = a1;
  v15 = a1;
  memset(v21, 0, sizeof(v21));
  KeEnterCriticalRegion();
  do
  {
    v18 = *(_QWORD *)(v1 + 64);
    v17 = *(__int64 (__fastcall **)(int, PVOID))(v1 + 168);
    v16 = *(_QWORD *)(v1 + 72);
    *(_QWORD *)(v1 + 168) = 0LL;
    *(_QWORD *)(v1 + 72) = 0LL;
    v2 = *(_DWORD *)(v1 + 352);
    *(_DWORD *)(v1 + 352) = 0;
    v3 = *(__int128 **)(v1 + 80);
    if ( v3 )
    {
      v23 = *v3;
      v22 = (const GUID *)&v23;
      v4 = &v23;
    }
    else
    {
      v22 = 0LL;
      v4 = 0LL;
    }
    v19 = IoSetActivityIdThread(v4);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v14) = v2;
      McTemplateK0pq(v5, &WORKITEM_START, v22, v16, v14);
    }
    if ( v17 == NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 136) = v1 + 128;
    *(_QWORD *)(v1 + 128) = v1 + 128;
    *(_QWORD *)(v1 + 120) = v1 + 112;
    *(_QWORD *)(v1 + 112) = v1 + 112;
    v20 = NtfsInitializeTopLevelIrp((__int64)v21, 1, 1);
    NtfsUpdateIrpContextWithTopLevel(v1, v20);
    *(_DWORD *)(v1 + 8) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 160) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    _guard_dispatch_icall_fptr();
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v15, 0LL, 0, v6, 1);
    *(_DWORD *)(v15 + 8) &= ~0x10000u;
    NtfsAcquireExclusiveVcb(v15, v18, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 272));
    NtfsReleaseVcbCheckDelete(v15, v18);
    NtfsCleanupIrpContext(v15, 1, v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v14) = v2;
      McTemplateK0pq(v8, &WORKITEM_COMPLETE, v22, v16, v14);
    }
    IoClearActivityIdThread(v19);
    if ( (char *)v17 == (char *)NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C0087388);
      v12 = qword_1C00873C0;
      if ( (__int64 *)qword_1C00873C0 == &qword_1C00873C0 )
      {
        v1 = 0LL;
        v15 = 0LL;
        --dword_1C00873F0;
      }
      else
      {
        v13 = *(_QWORD *)qword_1C00873C0;
        if ( *(__int64 **)(qword_1C00873C0 + 8) != &qword_1C00873C0 || *(_QWORD *)(v13 + 8) != qword_1C00873C0 )
          __fastfail(3u);
        qword_1C00873C0 = *(_QWORD *)qword_1C00873C0;
        *(_QWORD *)(v13 + 8) = &qword_1C00873C0;
        v1 = v12 - 112;
        v15 = v1;
        --dword_1C00873F8;
      }
      v10 = &stru_1C0087388;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v9 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v15 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v11 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v11 + 8) != NtfsScavengerWorkList )
        {
          __fastfail(3u);
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v11 + 8) = &NtfsScavengerWorkList;
        v1 = v9 - 112;
        v15 = v1;
      }
      v10 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v10);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
