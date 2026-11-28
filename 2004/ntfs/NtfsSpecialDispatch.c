/*
 * XREFs of NtfsSpecialDispatch @ 0x1C0191660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002FCF8 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0107DF4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C01626A0 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r12
  int v3; // ebx
  _OWORD *v4; // rax
  const GUID **v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdi
  struct _FAST_MUTEX *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-C8h]
  __int64 v15; // [rsp+38h] [rbp-B0h]
  __int64 v16; // [rsp+48h] [rbp-A0h]
  __int64 (__fastcall *v17)(int); // [rsp+50h] [rbp-98h]
  __int64 v18; // [rsp+68h] [rbp-80h]
  ULONG_PTR v19; // [rsp+78h] [rbp-70h]
  _BYTE v20[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-40h]
  const GUID *v22[3]; // [rsp+B0h] [rbp-38h] BYREF

  v1 = a1;
  v15 = a1;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  memset(v22, 0, sizeof(v22));
  KeEnterCriticalRegion();
  do
  {
    v2 = *(_QWORD *)(v1 + 96);
    v17 = *(__int64 (__fastcall **)(int))(v1 + 200);
    v16 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v3 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v4 = *(_OWORD **)(v1 + 112);
    if ( v4 )
    {
      *(_OWORD *)&v22[1] = *v4;
      v22[0] = (const GUID *)&v22[1];
      v5 = &v22[1];
    }
    else
    {
      v22[0] = 0LL;
      v5 = 0LL;
    }
    v18 = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v14) = v3;
      McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v22[0], v16, v14);
    }
    if ( (char *)v17 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v19 = NtfsInitializeTopLevelIrp((__int64)v20, 3, v2);
    NtfsUpdateIrpContextWithTopLevel(v1, v19);
    *(_DWORD *)(v1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v17)(v1, v16);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(v15, 0LL, 0, v7, 1);
    *(_DWORD *)(v15 + 12) &= ~0x10000u;
    NtfsAcquireExclusiveVcb(v15, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 280));
    NtfsReleaseVcbCheckDelete(v15, v2);
    NtfsCleanupIrpContext(v15, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v14) = v3;
      McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, v22[0], v16, v14);
    }
    IoClearActivityIdThread(v18);
    if ( v17 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00954C8);
      v12 = qword_1C0095500;
      if ( (__int64 *)qword_1C0095500 == &qword_1C0095500 )
      {
        v1 = 0LL;
        v15 = 0LL;
        --dword_1C0095530;
      }
      else
      {
        v13 = *(_QWORD *)qword_1C0095500;
        if ( *(__int64 **)(qword_1C0095500 + 8) != &qword_1C0095500 || *(_QWORD *)(v13 + 8) != qword_1C0095500 )
LABEL_26:
          __fastfail(3u);
        qword_1C0095500 = *(_QWORD *)qword_1C0095500;
        *(_QWORD *)(v13 + 8) = &qword_1C0095500;
        v1 = v12 - 144;
        v15 = v1;
        --dword_1C0095538;
      }
      v10 = &stru_1C00954C8;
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
          goto LABEL_26;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v11 + 8) = &NtfsScavengerWorkList;
        v1 = v9 - 144;
        v15 = v1;
      }
      v10 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v10);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
