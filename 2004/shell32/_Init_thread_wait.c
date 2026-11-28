/*
 * XREFs of _Init_thread_wait @ 0x180112398
 * Callers:
 *     _Init_thread_header @ 0x1801122D0 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( hHandle )
  {
    LeaveCriticalSection(&stru_1806D6278);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_1806D6278);
  }
  else
  {
    ((void (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                     qword_1806D62B0 ^ _security_cookie,
                                                                     _security_cookie & 0x3F))(
      &unk_1806D62A0,
      &stru_1806D6278,
      dwMilliseconds);
  }
}
