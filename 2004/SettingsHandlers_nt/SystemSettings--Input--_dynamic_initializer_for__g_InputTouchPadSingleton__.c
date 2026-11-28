/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x1800079D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015A09C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  SystemSettings::Input::CInputTouchPadSingleton *v0; // rcx

  InitializeCriticalSectionEx(&stru_180395E60, 0, 0);
  dword_180395E88 = 0;
  InitializeCriticalSectionEx(&stru_180395E90, 0, 0);
  qword_180395EB8 = 0LL;
  qword_180395EC8 = 0LL;
  qword_180395ED8 = 0LL;
  qword_180395E50 = (__int64)&qword_180395E48;
  qword_180395E48 = (__int64)&qword_180395E48;
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  xmmword_180395EE4 = 0LL;
  DWORD2(xmmword_180395EE4) = -1;
  qword_180395EF4 = 0LL;
  byte_180395EC0 = 0;
  dword_180395ED0 = -2147418113;
  byte_180395EE0 = 0;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v0);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
