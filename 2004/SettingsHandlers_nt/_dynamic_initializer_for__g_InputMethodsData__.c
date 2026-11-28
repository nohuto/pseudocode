/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x180006D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  InitializeCriticalSectionEx(&stru_180394810, 0, 0);
  dword_180394838 = 0;
  InitializeCriticalSectionEx(&stru_180394840, 0, 0);
  qword_180394868 = 0LL;
  qword_180394878 = 0LL;
  Source = 0LL;
  qword_1803948B0 = 0LL;
  qword_1803948B8 = 0LL;
  qword_1803948C0 = 0LL;
  qword_1803948C8 = 0LL;
  qword_1803948F0 = 0LL;
  qword_180394800 = (__int64)&qword_1803947F8;
  qword_1803947F8 = (__int64)&qword_1803947F8;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  byte_180394870 = 0;
  dword_180394880 = -2147418113;
  xmmword_180394890 = 0LL;
  *(_OWORD *)&xmmword_1803948A0 = 0LL;
  xmmword_1803948D0 = 0LL;
  *(_OWORD *)&xmmword_1803948E0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
