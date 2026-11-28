/*
 * XREFs of NtfsSpecialDispatch @ 0x1C0184FB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002E69C (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C01636C0 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r12
  int v6; // ebx
  _OWORD *v7; // rax
  const GUID **v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdi
  struct _FAST_MUTEX *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-C8h]
  __int64 v18; // [rsp+38h] [rbp-B0h]
  __int64 v19; // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall *v20)(int); // [rsp+50h] [rbp-98h]
  __int64 v21; // [rsp+68h] [rbp-80h]
  ULONG_PTR v22; // [rsp+78h] [rbp-70h]
  _BYTE v23[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-40h]
  const GUID *v25[3]; // [rsp+B0h] [rbp-38h] BYREF

  v1 = a1;
  v18 = a1;
  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  memset(v25, 0, sizeof(v25));
  KeEnterCriticalRegion();
  do
  {
    v5 = *(_QWORD *)(v1 + 96);
    v20 = *(__int64 (__fastcall **)(int))(v1 + 200);
    v19 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v6 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v7 = *(_OWORD **)(v1 + 112);
    if ( v7 )
    {
      *(_OWORD *)&v25[1] = *v7;
      v25[0] = (const GUID *)&v25[1];
      v8 = &v25[1];
    }
    else
    {
      v25[0] = 0LL;
      v8 = 0LL;
    }
    v21 = IoSetActivityIdThread(v8, v2, v3, v4);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v17) = v6;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_START, v25[0], v19, v17);
    }
    if ( (char *)v20 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v22 = NtfsInitializeTopLevelIrp((__int64)v23, 3, v5);
    NtfsUpdateIrpContextWithTopLevel(v1, v22);
    *(_DWORD *)(v1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v20)(v1, v19);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(v18, 0LL, 0, v10, 1);
    *(_DWORD *)(v18 + 12) &= ~0x10000u;
    NtfsAcquireExclusiveVcb(v18, v5, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 280));
    NtfsReleaseVcbCheckDelete(v18, v5);
    NtfsCleanupIrpContext(v18, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v17) = v6;
      McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_COMPLETE, v25[0], v19, v17);
    }
    IoClearActivityIdThread(v21);
    if ( v20 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00964C8);
      v15 = qword_1C0096500;
      if ( (__int64 *)qword_1C0096500 == &qword_1C0096500 )
      {
        v1 = 0LL;
        v18 = 0LL;
        --dword_1C0096530;
      }
      else
      {
        v16 = *(_QWORD *)qword_1C0096500;
        if ( *(__int64 **)(qword_1C0096500 + 8) != &qword_1C0096500 || *(_QWORD *)(v16 + 8) != qword_1C0096500 )
LABEL_26:
          __fastfail(3u);
        qword_1C0096500 = *(_QWORD *)qword_1C0096500;
        *(_QWORD *)(v16 + 8) = &qword_1C0096500;
        v1 = v15 - 144;
        v18 = v1;
        --dword_1C0096538;
      }
      v13 = &stru_1C00964C8;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v12 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v18 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v14 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v14 + 8) != NtfsScavengerWorkList )
        {
          goto LABEL_26;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v14 + 8) = &NtfsScavengerWorkList;
        v1 = v12 - 144;
        v18 = v1;
      }
      v13 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v13);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
