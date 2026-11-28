/*
 * XREFs of TxfShutdownVolume @ 0x1C01528DC
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C0051FBC (TxfSurpriseShutdownVolume.c)
 *     NtfsLockVolume @ 0x1C014FD00 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C0175850 (NtfsCommonPnp.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0228C18 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C00C99E4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00C9A74 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r13
  __int64 v12; // r12
  char v13; // [rsp+40h] [rbp-78h] BYREF
  char v14; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v16; // [rsp+58h] [rbp-60h]
  __int64 v17; // [rsp+60h] [rbp-58h]
  __int64 v18; // [rsp+68h] [rbp-50h]
  int v19; // [rsp+70h] [rbp-48h]
  __int64 v20; // [rsp+78h] [rbp-40h]
  char v21; // [rsp+D8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v13 = 1;
  v8 = 0LL;
  v17 = 0LL;
  v21 = 1;
  v14 = 0;
  if ( (*(_DWORD *)(a2 + 6412) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    *(_DWORD *)(a2 + 6412) |= 1u;
    v19 = *(_DWORD *)(a2 + 6408);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    v14 = 0;
    if ( v19 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v9 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6224LL) )
          v9 = a5;
        TxfShutdownRm(a1, (__int64)P[0], 1, v9);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6416), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    v18 = *(_QWORD *)(a2 + 6216);
    v10 = v18;
    *(_QWORD *)(a2 + 6216) = 0LL;
    v11 = *(_QWORD *)(a2 + 6208);
    v20 = v11;
    *(_QWORD *)(a2 + 6208) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 168);
      v16 = v12;
      NtfsAcquireExclusiveFcb(a1, v12, v10, 1);
      v13 = 0;
      NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 0, &v13);
      if ( !v13 )
      {
        NtfsReleaseFcbEx(a1, v12, 0);
        v13 = 1;
      }
    }
    else
    {
      v12 = v16;
    }
    if ( v11 )
    {
      v8 = *(_QWORD *)(v11 + 168);
      v17 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v11, 1);
      v21 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0LL, 1, 0, 0, &v21);
      if ( !v21 )
      {
        NtfsReleaseFcbEx(a1, v8, 0);
        v21 = 1;
      }
    }
    if ( !v21 && v8 )
      NtfsReleaseFcbEx(a1, v8, 0);
    if ( !v13 && v10 )
      NtfsReleaseFcbEx(a1, v12, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(P[0]);
    }
  }
}
