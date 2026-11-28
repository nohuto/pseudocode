/*
 * XREFs of LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00CB268
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000BC00 (LfsReleaseLch.c)
 *     LfsFlushToLsnPriv @ 0x1C00CB360 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsnWithoutDiskCacheFlush(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v8; // r15d
  __int64 v9; // r9
  __int64 v10; // rdi

  v8 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  if ( a4 )
    *a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v10 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v10 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      LOBYTE(v9) = a3;
      LfsFlushToLsnPriv(*(_QWORD *)(a1 + 24), a2, 0LL, v9);
    }
    v8 = *(_DWORD *)(v10 + 560);
    if ( a4 )
      *a4 = *(_QWORD *)(v10 + 280);
  }
  LfsReleaseLch(a1);
  return v8;
}
