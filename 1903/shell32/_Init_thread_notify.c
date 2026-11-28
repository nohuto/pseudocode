/*
 * XREFs of _Init_thread_notify @ 0x180105EA8
 * Callers:
 *     _Init_thread_footer @ 0x180105DD0 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_18067C4B8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_18067C4A0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
