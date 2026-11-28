/*
 * XREFs of InitOnceBeginInitialize @ 0x180028660
 * Callers:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800285C0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?cleanup@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAXXZ @ 0x1800C5D38 (-cleanup@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  NTSTATUS v5; // eax
  BOOL v6; // ecx
  bool v7; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  v6 = 0;
  if ( v5 < 0 )
  {
    BaseSetLastNTError((unsigned int)v5);
    return 0;
  }
  else
  {
    v7 = v5 == 259;
    result = 1;
    LOBYTE(v6) = v7;
    *fPending = v6;
  }
  return result;
}
