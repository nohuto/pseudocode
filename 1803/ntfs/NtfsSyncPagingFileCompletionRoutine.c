/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine @ 0x1C00400C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileCompletionRoutine @ 0x1C002C5A0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(int a1, __int64 a2, struct _KEVENT *a3)
{
  NtfsPagingFileCompletionRoutine(a1, a2, a3[1].Header.LockNV);
  KeSetEvent(a3, 1, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 801424LL);
  return 3221225494LL;
}
