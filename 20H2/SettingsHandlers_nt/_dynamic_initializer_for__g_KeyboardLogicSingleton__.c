/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x180006480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803990E0, 0, 0);
  dword_180399108 = 0;
  InitializeCriticalSectionEx(&stru_180399110, 0, 0);
  qword_180399138 = 0LL;
  qword_180399148 = 0LL;
  qword_180399158 = 0LL;
  qword_180399180 = 0LL;
  qword_180399188 = 0LL;
  qword_180399190 = 0LL;
  qword_180399198 = 0LL;
  qword_1803991C0 = 0LL;
  qword_1803990D0 = (__int64)&qword_1803990C8;
  qword_1803990C8 = (__int64)&qword_1803990C8;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  byte_180399140 = 0;
  dword_180399150 = -2147418113;
  xmmword_180399160 = 0LL;
  xmmword_180399170 = 0LL;
  xmmword_1803991A0 = 0LL;
  xmmword_1803991B0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
