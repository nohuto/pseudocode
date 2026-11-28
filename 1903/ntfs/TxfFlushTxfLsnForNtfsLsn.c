/*
 * XREFs of TxfFlushTxfLsnForNtfsLsn @ 0x1C00C96F0
 * Callers:
 *     <none>
 * Callees:
 *     TxfTryEnterFlushSyncRegion @ 0x1C00069FC (TxfTryEnterFlushSyncRegion.c)
 *     TxfLeaveFlushSyncRegion @ 0x1C0006A64 (TxfLeaveFlushSyncRegion.c)
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C002798C (TxfUpdateHighestFlushedLsnWithHint.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C00C99E4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00C9A74 (TxfSeekFirstRM.c)
 *     TxfFlushToLsn @ 0x1C014C6C4 (TxfFlushToLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfFlushTxfLsnForNtfsLsn(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r14
  __int16 v7; // cx
  unsigned __int16 v8; // si
  unsigned int v9; // edx
  int v10; // ecx
  unsigned int v11; // r8d
  int v12; // r8d
  int v13; // eax
  __int64 v14[8]; // [rsp+28h] [rbp-40h] BYREF
  int v15; // [rsp+80h] [rbp+18h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp+20h] BYREF

  plsn1.ullOffset = 0LL;
  v4 = (struct _FAST_MUTEX *)(a1 + 6232);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6232));
  if ( *(_DWORD *)(a1 + 6408) )
  {
    ExReleaseFastMutexUnsafe(v4);
    TxfSeekFirstRM(a1, v14);
    while ( 1 )
    {
      v5 = v14[0];
      if ( !v14[0] )
        break;
      if ( TxfTryEnterFlushSyncRegion(v14[0]) )
      {
        v6 = v5 + 712;
        v14[1] = v5 + 712;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
        v7 = *(_WORD *)(v5 + 8904);
        v8 = *(_WORD *)(v5 + 8906);
        if ( v7 == v8 )
        {
          plsn1.ullOffset = CLFS_LSN_NULL_EXT;
          v8 = *(_WORD *)(v5 + 8906);
        }
        else
        {
          while ( *(_QWORD *)(v6 + 16LL * v8) < a2 )
          {
            if ( v8 == v7 )
              goto LABEL_18;
            v8 = (v8 + 1) & 0x1FF;
          }
          if ( v8 == v7 )
LABEL_18:
            v8 = (v8 - 1) & 0x1FF;
          plsn1 = *(CLFS_LSN *)(v6 + 16LL * v8 + 8);
        }
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v5 + 8920)) )
        {
          v14[2] = *(_QWORD *)(v6 + 16LL * v8);
          v9 = *(_DWORD *)(v5 + 8936) / 0xAu;
          *(_DWORD *)(v5 + 8936) = v9;
          *(_DWORD *)(v5 + 8936) = 9 * v9;
          *(_DWORD *)(v5 + 8936) = 9 * v9
                                 + 1000000
                                 * ((*(unsigned __int16 *)(v5 + 8904) - *(unsigned __int16 *)(v5 + 8906) + 512) % 512)
                                 / 0xAu;
          v10 = *(_DWORD *)(v5 + 8928);
          if ( v10 )
          {
            v11 = *(_DWORD *)(v5 + 8940) / (unsigned int)(v10 + 1);
            *(_DWORD *)(v5 + 8940) = v11;
            v12 = *(_DWORD *)(v5 + 8928) * v11;
            *(_DWORD *)(v5 + 8940) = v12;
            v13 = v12
                + (unsigned int)(1000000
                               * ((*(unsigned __int16 *)(v5 + 8904) - *(unsigned __int16 *)(v5 + 8906) + 512) % 512))
                / *(_DWORD *)(v5 + 8928);
          }
          else
          {
            v13 = 1000000 * ((*(unsigned __int16 *)(v5 + 8904) - *(unsigned __int16 *)(v5 + 8906) + 512) % 512);
          }
          *(_DWORD *)(v5 + 8940) = v13;
          ++*(_DWORD *)(v5 + 8928);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
          v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(v5, (CLFS_LSN)plsn1.ullOffset);
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
          if ( v15 >= 0 )
            TxfUpdateHighestFlushedLsnWithHint(v5, &plsn1, v8);
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
        TxfLeaveFlushSyncRegion(v5);
      }
      TxfSeekNextRm(v14);
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe(v4);
  }
}
