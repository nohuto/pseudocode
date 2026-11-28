/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x180006D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  InitializeCriticalSectionEx(&stru_180399940, 0, 0);
  dword_180399968 = 0;
  InitializeCriticalSectionEx(&stru_180399970, 0, 0);
  qword_180399998 = 0LL;
  qword_1803999A8 = 0LL;
  Source = 0LL;
  qword_1803999E0 = 0LL;
  qword_1803999E8 = 0LL;
  qword_1803999F0 = 0LL;
  qword_1803999F8 = 0LL;
  qword_180399A20 = 0LL;
  qword_180399930 = (__int64)&qword_180399928;
  qword_180399928 = (__int64)&qword_180399928;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  byte_1803999A0 = 0;
  dword_1803999B0 = -2147418113;
  xmmword_1803999C0 = 0LL;
  *(_OWORD *)&xmmword_1803999D0 = 0LL;
  xmmword_180399A00 = 0LL;
  *(_OWORD *)&xmmword_180399A10 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
