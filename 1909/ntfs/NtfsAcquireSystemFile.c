/*
 * XREFs of NtfsAcquireSystemFile @ 0x1C01568EC
 * Callers:
 *     NtfsAcquireAllFiles @ 0x1C0156640 (NtfsAcquireAllFiles.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 */

char __fastcall NtfsAcquireSystemFile(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx

  if ( a3 )
  {
    v6 = *(_QWORD *)(a2 + 168);
    if ( *(_QWORD *)(v6 + 112) )
      NtfsAcquirePagingResourceExclusive(a1, v6, 1u);
  }
  return NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), 0LL, 1);
}
