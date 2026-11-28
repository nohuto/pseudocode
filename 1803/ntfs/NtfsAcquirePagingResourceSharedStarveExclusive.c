/*
 * XREFs of NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001FB84
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsAcquireFileForModWrite @ 0x1C001FA50 (NtfsAcquireFileForModWrite.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceSharedStarveExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // di
  __int64 v4; // rbx

  v3 = 0;
  v4 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v4 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v4 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v4 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 88) + 2152LL)) )
    {
      if ( v3 )
        return v3;
      goto LABEL_6;
    }
    if ( v3 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 104));
      v3 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 88) + 9200LL), Executive, 0, 0, 0LL);
LABEL_6:
    v3 = ExAcquireSharedStarveExclusive(*(PERESOURCE *)(v4 + 104), a3);
  }
  while ( v3 );
  return v3;
}
