/*
 * XREFs of AllocTables @ 0x18000919C
 * Callers:
 *     NlsProcessInitialize @ 0x180009604 (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD8uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_18023F510 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_18023F510 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
