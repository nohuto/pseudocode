/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine @ 0x1C0048290
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileCompletionRoutine @ 0x1C0032390 (NtfsPagingFileCompletionRoutine.c)
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(int a1, __int64 a2, struct _KEVENT *a3)
{
  NtfsPagingFileCompletionRoutine(a1, a2, a3[1].Header.LockNV);
  KeSetEvent(a3, 1, 0);
  return 3221225494LL;
}
