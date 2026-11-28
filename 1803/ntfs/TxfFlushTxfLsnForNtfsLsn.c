/*
 * XREFs of TxfFlushTxfLsnForNtfsLsn @ 0x1C00CB8E0
 * Callers:
 *     <none>
 * Callees:
 *     TxfTryEnterFlushSyncRegion @ 0x1C000D1A0 (TxfTryEnterFlushSyncRegion.c)
 *     TxfLeaveFlushSyncRegion @ 0x1C000D1FC (TxfLeaveFlushSyncRegion.c)
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C00273A8 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C00CBB84 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00CBC08 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfFlushToLsn @ 0x1C015BFC8 (TxfFlushToLsn.c)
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
  unsigned int v11; // eax
  int v12; // r8d
  int v13; // eax
  CLFS_LSN plsn1; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  int v16; // [rsp+80h] [rbp+18h]
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v4 = (struct _FAST_MUTEX *)(a1 + 5952);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 5952));
  if ( *(_DWORD *)(a1 + 6128) )
  {
    ExReleaseFastMutexUnsafe(v4);
    TxfSeekFirstRM(a1, &v17);
    while ( 1 )
    {
      v5 = v17;
      if ( !v17 )
        break;
      if ( TxfTryEnterFlushSyncRegion(v17) )
      {
        v6 = v5 + 712;
        v15 = v5 + 712;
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
            v12 = v11 * *(_DWORD *)(v5 + 8928);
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
          v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(v5, (CLFS_LSN)plsn1.ullOffset);
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
          if ( v16 >= 0 )
            TxfUpdateHighestFlushedLsnWithHint(v5, &plsn1, v8);
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
        TxfLeaveFlushSyncRegion(v5);
      }
      TxfSeekNextRm(&v17);
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe(v4);
  }
}
