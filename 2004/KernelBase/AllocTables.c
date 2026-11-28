/*
 * XREFs of AllocTables @ 0x180012198
 * Callers:
 *     NlsProcessInitialize @ 0x180011B7C (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD0uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_18028D1F0 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_18028D1F0 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
