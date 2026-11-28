/*
 * XREFs of TxfShutdownVolume @ 0x1C0128604
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C004DD58 (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0125FCC (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F6938 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     TxfSeekNextRm @ 0x1C00CBB84 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00CBC08 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // r12
  char v14; // [rsp+40h] [rbp-78h] BYREF
  char v15; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v17; // [rsp+58h] [rbp-60h]
  __int64 v18; // [rsp+60h] [rbp-58h]
  __int64 v19; // [rsp+68h] [rbp-50h]
  int v20; // [rsp+70h] [rbp-48h]
  __int64 v21; // [rsp+78h] [rbp-40h]
  char v22; // [rsp+D8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v14 = 1;
  v8 = 0LL;
  v18 = 0LL;
  v22 = 1;
  v15 = 0;
  if ( (*(_DWORD *)(a2 + 6132) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 5952));
    *(_DWORD *)(a2 + 6132) |= 1u;
    v20 = *(_DWORD *)(a2 + 6128);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 5952));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    v15 = 0;
    if ( v20 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v9 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 5944LL) )
          v9 = a5;
        TxfShutdownRm(a1, (__int64)P[0], 1, v9);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0, v10);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6136), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 5952));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 5952));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 5952));
    v19 = *(_QWORD *)(a2 + 5936);
    v11 = v19;
    *(_QWORD *)(a2 + 5936) = 0LL;
    v12 = *(_QWORD *)(a2 + 5928);
    v21 = v12;
    *(_QWORD *)(a2 + 5928) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 5952));
    if ( v11 )
    {
      v13 = *(_QWORD *)(v11 + 168);
      v17 = v13;
      NtfsAcquireExclusiveFcb(a1, v13, v11, 1);
      v14 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0, 1, 0, 0, &v14);
      if ( !v14 )
      {
        NtfsReleaseFcbEx(a1, v13, 0);
        v14 = 1;
      }
    }
    else
    {
      v13 = v17;
    }
    if ( v12 )
    {
      v8 = *(_QWORD *)(v12 + 168);
      v18 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v12, 1);
      v22 = 0;
      NtfsDecrementCloseCounts(a1, v12, 0, 1, 0, 0, &v22);
      if ( !v22 )
      {
        NtfsReleaseFcbEx(a1, v8, 0);
        v22 = 1;
      }
    }
    if ( !v22 && v8 )
      NtfsReleaseFcbEx(a1, v8, 0);
    if ( !v14 && v11 )
      NtfsReleaseFcbEx(a1, v13, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(P[0]);
    }
  }
}
