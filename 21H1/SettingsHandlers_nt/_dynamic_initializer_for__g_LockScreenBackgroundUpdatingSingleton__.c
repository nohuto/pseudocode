/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x1800081A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803954C0, 0, 0);
  dword_1803954E8 = 0;
  InitializeCriticalSectionEx(&stru_1803954F0, 0, 0);
  qword_180395518 = 0LL;
  qword_180395528 = 0LL;
  qword_1803954B0 = (__int64)&qword_1803954A8;
  qword_1803954A8 = (__int64)&qword_1803954A8;
  byte_180395520 = 0;
  dword_180395530 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
