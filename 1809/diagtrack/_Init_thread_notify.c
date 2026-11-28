/*
 * XREFs of _Init_thread_notify @ 0x18000D9E0
 * Callers:
 *     _Init_thread_abort @ 0x18000D8D0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18000D908 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_1803445C8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_1803445B0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
