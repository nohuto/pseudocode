/*
 * XREFs of TxfShutdownVolume @ 0x1C0138104
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C0051F38 (TxfSurpriseShutdownVolume.c)
 *     NtfsLockVolume @ 0x1C0135698 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C00E4B78 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00E4C08 (TxfSeekFirstRM.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r8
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
  if ( (*(_DWORD *)(a2 + 6412) & 2) != 0 )
  {
    LOBYTE(a3) = 1;
    NtfsAcquireExclusiveVcb(a1, a2, a3);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    *(_DWORD *)(a2 + 6412) |= 1u;
    v20 = *(_DWORD *)(a2 + 6408);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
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
    LOBYTE(v10) = 1;
    NtfsAcquireExclusiveVcb(a1, a2, v10);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    v19 = *(_QWORD *)(a2 + 6216);
    v11 = v19;
    *(_QWORD *)(a2 + 6216) = 0LL;
    v12 = *(_QWORD *)(a2 + 6208);
    v21 = v12;
    *(_QWORD *)(a2 + 6208) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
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
