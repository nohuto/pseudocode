/*
 * XREFs of UndoPass @ 0x1C0240EBC
 * Callers:
 *     NtfsRestartVolume @ 0x1C0189994 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BA8 (NtfsFreeRestartTableIndex.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0105860 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1C014BDE0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014BE20 (NtfsGetFirstRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0152EE0 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 */

_DWORD *__fastcall UndoPass(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbp
  _DWORD *i; // rax
  unsigned __int16 *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  _DWORD *result; // rax
  _QWORD *v10; // rsi
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rbx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  v2 = (struct _ERESOURCE *)(a2 + 1064);
  for ( i = NtfsGetFirstRestartTable(a2 + 1064); ; i = NtfsGetNextRestartTable((__int64)v2, v8) )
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
      v6 = *(unsigned __int16 **)(a2 + 1272);
      v7 = (_DWORD)i - (_DWORD)v6;
      if ( (v6[3] & 1) != 0 )
        v7 = (v7 - 24) / *v6 + 1;
      ExAcquireResourceExclusiveLite(v2, 1u);
      NtfsFreeRestartTableIndex((__int64)v2, v7);
      ExReleaseResourceLite(v2);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 832); ; result = NtfsGetNextRestartTable(a2 + 832, v13) )
  {
    v13 = (__int64)result;
    if ( !result )
      break;
    IoStatus = 0LL;
    v10 = *(_QWORD **)(*((_QWORD *)result + 4) + 24LL);
    if ( v10 )
    {
      v11 = *(unsigned __int16 **)(a2 + 1040);
      v12 = (_DWORD)result - (_DWORD)v11;
      if ( (v11[3] & 1) != 0 )
        v12 = (v12 - 24) / *v11 + 1;
      if ( *(_DWORD *)(v10[34] + 4LL) == v12 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireScbForLazyWrite((__int64)v10, 1u);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(v10[34] + 16LL), 0LL, 0, &IoStatus);
        NtfsReleaseScbFromLazyWrite((__int64)v10);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        if ( !NtfsPurgeCacheSection(a1, v10, 0LL, 0, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 1969129LL);
          NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1969129LL);
        }
      }
    }
  }
  return result;
}
