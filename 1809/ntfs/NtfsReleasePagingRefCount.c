/*
 * XREFs of NtfsReleasePagingRefCount @ 0x1C00312C4
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsReleaseOwnedResource @ 0x1C003128C (NtfsReleaseOwnedResource.c)
 *     NtfsReleasePaging @ 0x1C00315F4 (NtfsReleasePaging.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
    *a1 &= ~0x10000u;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 344), 0xFFFFFFFF) == 1 )
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 240), (a2 + 240) | 3);
}
