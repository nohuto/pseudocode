/*
 * XREFs of NtfsReleaseOwnedResource @ 0x1C003128C
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     NtfsReleasePagingRefCount @ 0x1C00312C4 (NtfsReleasePagingRefCount.c)
 */

void __fastcall NtfsReleaseOwnedResource(__int64 a1, struct _ERESOURCE *a2, ERESOURCE_THREAD a3)
{
  if ( (*(_DWORD *)a1 & 0x10000) != 0 )
    NtfsReleasePagingRefCount(a1, *(_QWORD *)(a1 + 72), a3);
  else
    ExReleaseResourceForThreadLite(a2, a3);
}
