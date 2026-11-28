/*
 * XREFs of NtfsAcquireScbForReadAhead @ 0x1C0027AE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 */

char __fastcall NtfsAcquireScbForReadAhead(__int64 a1, BOOLEAN a2)
{
  __int64 v2; // rax
  char v3; // bl
  BOOLEAN v4; // al

  v2 = *(_QWORD *)(a1 + 512);
  v3 = 0;
  if ( v2 && (*(_DWORD *)(v2 + 24) & 0x1000) != 0 )
  {
    v4 = NtfsAcquirePagingResourceExclusive(0LL, a1, a2);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 16) )
      return v3;
    v4 = NtfsAcquirePagingResourceShared(0LL, a1, a2);
  }
  if ( v4 )
  {
    v3 = 1;
    if ( !IoGetTopLevelIrp() )
      IoSetTopLevelIrp((PIRP)2);
  }
  return v3;
}
