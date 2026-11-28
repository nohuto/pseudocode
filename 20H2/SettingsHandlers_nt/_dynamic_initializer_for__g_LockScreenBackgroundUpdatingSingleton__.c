/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180008190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B630, 0, 0);
  dword_18039B658 = 0;
  InitializeCriticalSectionEx(&stru_18039B660, 0, 0);
  qword_18039B688 = 0LL;
  qword_18039B698 = 0LL;
  qword_18039B620 = (__int64)&qword_18039B618;
  qword_18039B618 = (__int64)&qword_18039B618;
  byte_18039B690 = 0;
  dword_18039B6A0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
