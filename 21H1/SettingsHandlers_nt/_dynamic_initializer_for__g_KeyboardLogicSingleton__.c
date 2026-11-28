/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x180006490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180392F70, 0, 0);
  dword_180392F98 = 0;
  InitializeCriticalSectionEx(&stru_180392FA0, 0, 0);
  qword_180392FC8 = 0LL;
  qword_180392FD8 = 0LL;
  qword_180392FE8 = 0LL;
  qword_180393010 = 0LL;
  qword_180393018 = 0LL;
  qword_180393020 = 0LL;
  qword_180393028 = 0LL;
  qword_180393050 = 0LL;
  qword_180392F60 = (__int64)&qword_180392F58;
  qword_180392F58 = (__int64)&qword_180392F58;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  byte_180392FD0 = 0;
  dword_180392FE0 = -2147418113;
  xmmword_180392FF0 = 0LL;
  xmmword_180393000 = 0LL;
  xmmword_180393030 = 0LL;
  xmmword_180393040 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
