/*
 * XREFs of _Init_thread_notify @ 0x180159200
 * Callers:
 *     _Init_thread_abort @ 0x1801590F0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180159128 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_1803845A8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_180384590);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
