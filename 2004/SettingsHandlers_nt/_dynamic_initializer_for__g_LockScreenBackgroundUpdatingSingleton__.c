/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x1800081A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180396500, 0, 0);
  dword_180396528 = 0;
  InitializeCriticalSectionEx(&stru_180396530, 0, 0);
  qword_180396558 = 0LL;
  qword_180396568 = 0LL;
  qword_1803964F0 = (__int64)&qword_1803964E8;
  qword_1803964E8 = (__int64)&qword_1803964E8;
  byte_180396560 = 0;
  dword_180396570 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
