/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x1800079D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015885C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  SystemSettings::Input::CInputTouchPadSingleton *v0; // rcx

  InitializeCriticalSectionEx(&stru_180394E20, 0, 0);
  dword_180394E48 = 0;
  InitializeCriticalSectionEx(&stru_180394E50, 0, 0);
  qword_180394E78 = 0LL;
  qword_180394E88 = 0LL;
  qword_180394E98 = 0LL;
  qword_180394E10 = (__int64)&qword_180394E08;
  qword_180394E08 = (__int64)&qword_180394E08;
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  xmmword_180394EA4 = 0LL;
  DWORD2(xmmword_180394EA4) = -1;
  qword_180394EB4 = 0LL;
  byte_180394E80 = 0;
  dword_180394E90 = -2147418113;
  byte_180394EA0 = 0;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v0);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
