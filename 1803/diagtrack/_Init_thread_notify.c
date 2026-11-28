/*
 * XREFs of _Init_thread_notify @ 0x18000CEF0
 * Callers:
 *     _Init_thread_abort @ 0x18000CDF8 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_1802D44B0 ^ _security_cookie, _security_cookie & 0x3F))(&unk_1802D4498);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
