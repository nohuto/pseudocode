/*
 * XREFs of _Init_thread_wait @ 0x1800EE560
 * Callers:
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Init_thread_wait(DWORD timeout)
{
  DWORD v3; // ebx

  if ( !Tss_event )
    return ((unsigned int (__fastcall *)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__((unsigned __int64)encoded_sleep_condition_variable_cs ^ _security_cookie, _security_cookie & 0x3F))(
             &Tss_cv,
             &Tss_mutex,
             timeout) != 0;
  LeaveCriticalSection(&Tss_mutex);
  v3 = WaitForSingleObjectEx(Tss_event, timeout, 0);
  EnterCriticalSection(&Tss_mutex);
  return v3 == 0;
}
