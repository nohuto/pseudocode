/*
 * XREFs of NtfsReleasePagingResourcePriv @ 0x1C0042A84
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C000C950 (NtfsMcbCleanupLruQueue.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
}
