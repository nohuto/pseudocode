/*
 * XREFs of NtfsAcquireSystemFile @ 0x1C0130614
 * Callers:
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 */

char __fastcall NtfsAcquireSystemFile(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx

  if ( a3 )
  {
    v6 = *(_QWORD *)(a2 + 168);
    if ( *(_QWORD *)(v6 + 104) )
      NtfsAcquirePagingResourceExclusive(a1, v6, 1u);
  }
  return NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), 0LL, 1);
}
