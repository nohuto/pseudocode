/*
 * XREFs of NtfsReleasePagingResourcePriv @ 0x1C000C9F8
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C000B5C0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
}
