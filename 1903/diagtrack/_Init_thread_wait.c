/*
 * XREFs of _Init_thread_wait @ 0x18000DAE8
 * Callers:
 *     _Init_thread_header @ 0x18000DA20 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( hHandle )
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&CriticalSection);
  }
  else
  {
    ((void (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                     qword_180380978 ^ _security_cookie,
                                                                     _security_cookie & 0x3F))(
      &unk_180380968,
      &CriticalSection,
      dwMilliseconds);
  }
}
