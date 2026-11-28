/*
 * XREFs of DllInitialize @ 0x1C0030AC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C0035044 (__security_init_cookie.c)
 */

__int64 DllInitialize()
{
  _security_init_cookie();
  qword_1C0025318 = (__int64)&qword_1C0025310;
  qword_1C0025310 = (__int64)&qword_1C0025310;
  FastMutex.Count = 1;
  FastMutex.Owner = 0LL;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  _InterlockedExchange(&dword_1C00253A0, 0);
  KeInitializeSpinLock(&SpinLock);
  return 0LL;
}
