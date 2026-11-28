/*
 * XREFs of _Init_thread_notify @ 0x18000DA90
 * Callers:
 *     _Init_thread_abort @ 0x18000D980 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18000D9B8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_180380980 ^ _security_cookie, _security_cookie & 0x3F))(&unk_180380968);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
