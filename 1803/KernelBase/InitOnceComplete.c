/*
 * XREFs of InitOnceComplete @ 0x18006B3C0
 * Callers:
 *     ??1Completer@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18006B358 (--1Completer@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceComplete(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  NTSTATUS v3; // eax

  v3 = RtlRunOnceComplete(lpInitOnce, dwFlags, lpContext);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
