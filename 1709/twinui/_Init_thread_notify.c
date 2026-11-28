/*
 * XREFs of _Init_thread_notify @ 0x1800EE510
 * Callers:
 *     _Init_thread_abort @ 0x1800EE418 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !Tss_event )
    return ((__int64 (__fastcall *)(_RTL_CONDITION_VARIABLE *))__ROR8__(
                                                                 (unsigned __int64)encoded_wake_all_condition_variable ^ _security_cookie,
                                                                 _security_cookie & 0x3F))(&Tss_cv);
  SetEvent(Tss_event);
  return ResetEvent(Tss_event);
}
