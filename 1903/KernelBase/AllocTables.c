/*
 * XREFs of AllocTables @ 0x180018C34
 * Callers:
 *     NlsProcessInitialize @ 0x18001519C (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD0uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_18026D1F0 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_18026D1F0 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
