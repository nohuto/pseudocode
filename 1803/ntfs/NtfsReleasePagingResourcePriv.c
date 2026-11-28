/*
 * XREFs of NtfsReleasePagingResourcePriv @ 0x1C003AFDC
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 104));
}
