/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x180006D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  InitializeCriticalSectionEx(&stru_1803937D0, 0, 0);
  dword_1803937F8 = 0;
  InitializeCriticalSectionEx(&stru_180393800, 0, 0);
  qword_180393828 = 0LL;
  qword_180393838 = 0LL;
  Source = 0LL;
  qword_180393870 = 0LL;
  qword_180393878 = 0LL;
  qword_180393880 = 0LL;
  qword_180393888 = 0LL;
  qword_1803938B0 = 0LL;
  qword_1803937C0 = (__int64)&qword_1803937B8;
  qword_1803937B8 = (__int64)&qword_1803937B8;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  byte_180393830 = 0;
  dword_180393840 = -2147418113;
  xmmword_180393850 = 0LL;
  *(_OWORD *)&xmmword_180393860 = 0LL;
  xmmword_180393890 = 0LL;
  *(_OWORD *)&xmmword_1803938A0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
