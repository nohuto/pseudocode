/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x180006490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393FB0, 0, 0);
  dword_180393FD8 = 0;
  InitializeCriticalSectionEx(&stru_180393FE0, 0, 0);
  qword_180394008 = 0LL;
  qword_180394018 = 0LL;
  qword_180394028 = 0LL;
  qword_180394050 = 0LL;
  qword_180394058 = 0LL;
  qword_180394060 = 0LL;
  qword_180394068 = 0LL;
  qword_180394090 = 0LL;
  qword_180393FA0 = (__int64)&qword_180393F98;
  qword_180393F98 = (__int64)&qword_180393F98;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  byte_180394010 = 0;
  dword_180394020 = -2147418113;
  xmmword_180394030 = 0LL;
  xmmword_180394040 = 0LL;
  xmmword_180394070 = 0LL;
  xmmword_180394080 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
