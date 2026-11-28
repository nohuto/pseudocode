/*
 * XREFs of _Init_thread_wait @ 0x180105F00
 * Callers:
 *     _Init_thread_header @ 0x180105E38 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( hHandle )
  {
    LeaveCriticalSection(&stru_18067C478);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_18067C478);
  }
  else
  {
    ((void (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                     qword_18067C4B0 ^ _security_cookie,
                                                                     _security_cookie & 0x3F))(
      &unk_18067C4A0,
      &stru_18067C478,
      dwMilliseconds);
  }
}
