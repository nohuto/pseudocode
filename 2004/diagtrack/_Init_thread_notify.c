/*
 * XREFs of _Init_thread_notify @ 0x180161C00
 * Callers:
 *     _Init_thread_abort @ 0x180161AF0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180161B28 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_180381570 ^ _security_cookie, _security_cookie & 0x3F))(&unk_180381558);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
