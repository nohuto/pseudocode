/*
 * XREFs of UndoPass @ 0x1C01E6160
 * Callers:
 *     NtfsRestartVolume @ 0x1C01590C4 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00B3F40 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0115710 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 */

_DWORD *__fastcall UndoPass(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rsi
  _DWORD *i; // rax
  unsigned __int16 *v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rbx
  _DWORD *result; // rax
  __int64 v10; // rdi
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rbx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  v2 = (struct _ERESOURCE *)(a2 + 1048);
  for ( i = NtfsGetFirstRestartTable(a2 + 1048); ; i = NtfsGetNextRestartTable((__int64)v2, v8) )
  {
    v8 = (__int64)i;
    if ( !i )
      break;
    if ( *((_BYTE *)i + 4) == 1 && *((_QWORD *)i + 3) )
    {
      NtfsAbortTransaction(a1, a2, (__int64)i);
    }
    else
    {
      v6 = *(unsigned __int16 **)(a2 + 1256);
      if ( (v6[3] & 1) != 0 )
        v7 = ((int)i - (int)v6 - 24) / (unsigned int)*v6 + 1;
      else
        v7 = (_DWORD)i - (_DWORD)v6;
      ExAcquireResourceExclusiveLite(v2, 1u);
      NtfsFreeRestartTableIndex((__int64)v2, v7);
      ExReleaseResourceLite(v2);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 816); ; result = NtfsGetNextRestartTable(a2 + 816, v14) )
  {
    v14 = (__int64)result;
    if ( !result )
      break;
    v10 = *(_QWORD *)(*((_QWORD *)result + 4) + 24LL);
    if ( v10 )
    {
      v11 = *(unsigned __int16 **)(a2 + 1024);
      v12 = (v11[3] & 1) != 0 ? ((int)result - (int)v11 - 24) / (unsigned int)*v11 + 1 : (_DWORD)result - (_DWORD)v11;
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 272) + 4LL) == v12 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireScbForLazyWrite(v10, 1u);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v10 + 272) + 16LL), 0LL, 0, &IoStatus);
        NtfsReleaseScbFromLazyWrite(v10);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        if ( !NtfsPurgeCacheSection(v13, v10, 0LL, 0, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 1969229LL);
          NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1969229LL);
        }
      }
    }
  }
  return result;
}
