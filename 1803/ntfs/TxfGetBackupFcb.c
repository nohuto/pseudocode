/*
 * XREFs of TxfGetBackupFcb @ 0x1C01FC100
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01FB6A8 (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfCreateBackupFile @ 0x1C01FADB4 (TxfCreateBackupFile.c)
 */

__int64 __fastcall TxfGetBackupFcb(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5, UNICODE_STRING *a6)
{
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v12; // r14
  int v13; // edi
  char v14; // r15
  __int64 v15; // r14
  unsigned int i; // eax
  __int64 v17; // rdx
  char v19; // [rsp+50h] [rbp-A8h]
  __int64 v20; // [rsp+58h] [rbp-A0h]
  UNICODE_STRING v21; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v22[12]; // [rsp+80h] [rbp-78h] BYREF

  v9 = a1;
  v19 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL);
  if ( !v10 || (v11 = *(_QWORD *)(v10 + 8)) == 0 )
  {
    TxfCreateBackupFile(a1, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL);
    goto LABEL_21;
  }
  v12 = 0;
  v20 = v11;
  if ( a6 )
    v21 = *a6;
  else
    *(_DWORD *)&v21.Length = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v11 + 200) == *(_QWORD *)(a3 + 200) )
    {
      if ( v19 )
        NtfsCleanupAttributeContext(a1, v22);
      memset(v22, 0, 0x58uLL);
      v19 = 1;
      if ( !NtfsLookupInFileRecord(v9, v11, (_DWORD *)(v11 + 8), a5, &v21, 0LL, 0, 0LL, 0, (__int64)v22)
        || !v21.Length && *(_DWORD *)v22[0] == 128 && !*(_BYTE *)(v22[0] + 8LL) && !*(_DWORD *)(v22[0] + 16LL) )
      {
        break;
      }
    }
    a1 = *(_QWORD *)(*(_QWORD *)(v11 + 304) + 48LL);
    v11 = *(_QWORD *)(a1 + 8);
    v20 = v11;
    if ( !v11 )
      goto LABEL_16;
  }
  v12 = 1;
LABEL_16:
  if ( v19 )
    NtfsCleanupAttributeContext(a1, v22);
  if ( !v12 )
  {
    TxfCreateBackupFile(v9, a2, a3);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL) + 304LL)
                                + 48LL)
                    + 8LL);
LABEL_21:
    v20 = v11;
  }
  if ( a4 )
  {
    v13 = 0;
    v14 = 0;
    v15 = v11 + 96;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v14 = 1;
      v11 = v20;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v15 + 64LL)) )
      {
        NtfsReleaseFcbEx(v9, v20, 0);
        ++v13;
      }
    }
    NtfsAcquirePagingResourceExclusive(v9, v11, 1u);
    for ( i = 0; i < 2; ++i )
    {
      v17 = *(_QWORD *)(v9 + 8LL * i + 40);
      if ( !v17 || v17 == v11 )
      {
        *(_QWORD *)(v9 + 8LL * i + 40) = v11;
        break;
      }
    }
    while ( v13 )
    {
      NtfsAcquireExclusiveFcb(v9, v11, 0LL, 0);
      --v13;
    }
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
      v11 = v20;
    }
  }
  NtfsAcquireExclusiveFcb(v9, v11, 0LL, 0);
  return v11;
}
