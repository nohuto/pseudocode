/*
 * XREFs of RtlReleaseSRWLockExclusive_0 @ 0x180095925
 * Callers:
 *     _Init_thread_footer @ 0x180097628 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180097694 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlReleaseSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlReleaseSRWLockExclusive(SRWLock);
}
