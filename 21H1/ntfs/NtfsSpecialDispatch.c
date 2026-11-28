/*
 * XREFs of NtfsSpecialDispatch @ 0x1C0190A80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F8CC (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C0162740 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // r12
  int v4; // ebx
  _OWORD *v5; // rax
  const GUID **v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdi
  struct _FAST_MUTEX *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-C8h]
  __int64 v16; // [rsp+38h] [rbp-B0h]
  __int64 v17; // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall *v18)(); // [rsp+50h] [rbp-98h]
  __int64 v19; // [rsp+68h] [rbp-80h]
  ULONG_PTR v20; // [rsp+78h] [rbp-70h]
  _BYTE v21[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-40h]
  const GUID *v23[3]; // [rsp+B0h] [rbp-38h] BYREF

  v1 = a1;
  v16 = a1;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  memset(v23, 0, sizeof(v23));
  KeEnterCriticalRegion();
  do
  {
    v3 = *(_QWORD *)(v1 + 96);
    v18 = *(__int64 (__fastcall **)())(v1 + 200);
    v17 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v4 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v5 = *(_OWORD **)(v1 + 112);
    if ( v5 )
    {
      *(_OWORD *)&v23[1] = *v5;
      v23[0] = (const GUID *)&v23[1];
      v6 = &v23[1];
    }
    else
    {
      v23[0] = 0LL;
      v6 = 0LL;
    }
    v19 = IoSetActivityIdThread(v6, v2);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v15) = v4;
      McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, v23[0], v17, v15);
    }
    if ( (char *)v18 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v20 = NtfsInitializeTopLevelIrp((__int64)v21, 3, v3);
    NtfsUpdateIrpContextWithTopLevel(v1, v20);
    *(_DWORD *)(v1 + 8) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v18)(v1, v17);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(v16, 0LL, 0, v8, 1);
    *(_DWORD *)(v16 + 8) &= ~0x10000u;
    NtfsAcquireExclusiveVcb(v16, v3, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
    NtfsReleaseVcbCheckDelete(v16, v3);
    NtfsCleanupIrpContext(v16, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v15) = v4;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v23[0], v17, v15);
    }
    IoClearActivityIdThread(v19);
    if ( v18 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00964C8);
      v13 = qword_1C0096500;
      if ( (__int64 *)qword_1C0096500 == &qword_1C0096500 )
      {
        v1 = 0LL;
        v16 = 0LL;
        --dword_1C0096530;
      }
      else
      {
        v14 = *(_QWORD *)qword_1C0096500;
        if ( *(__int64 **)(qword_1C0096500 + 8) != &qword_1C0096500 || *(_QWORD *)(v14 + 8) != qword_1C0096500 )
LABEL_26:
          __fastfail(3u);
        qword_1C0096500 = *(_QWORD *)qword_1C0096500;
        *(_QWORD *)(v14 + 8) = &qword_1C0096500;
        v1 = v13 - 144;
        v16 = v1;
        --dword_1C0096538;
      }
      v11 = &stru_1C00964C8;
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
        v1 = v10 - 144;
        v16 = v1;
      }
      v11 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v11);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
