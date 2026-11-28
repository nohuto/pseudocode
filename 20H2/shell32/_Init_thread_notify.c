/*
 * XREFs of _Init_thread_notify @ 0x180112210
 * Callers:
 *     _Init_thread_abort @ 0x180112100 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_1806D62B8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_1806D62A0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
