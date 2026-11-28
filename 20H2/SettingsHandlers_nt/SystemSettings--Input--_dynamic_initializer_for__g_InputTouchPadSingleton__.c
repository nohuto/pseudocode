/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x1800079C0
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180159BFC (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  SystemSettings::Input::CInputTouchPadSingleton *v0; // rcx

  InitializeCriticalSectionEx(&stru_18039AF90, 0, 0);
  dword_18039AFB8 = 0;
  InitializeCriticalSectionEx(&stru_18039AFC0, 0, 0);
  qword_18039AFE8 = 0LL;
  qword_18039AFF8 = 0LL;
  qword_18039B008 = 0LL;
  qword_18039AF80 = (__int64)&qword_18039AF78;
  qword_18039AF78 = (__int64)&qword_18039AF78;
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  xmmword_18039B014 = 0LL;
  DWORD2(xmmword_18039B014) = -1;
  qword_18039B024 = 0LL;
  byte_18039AFF0 = 0;
  dword_18039B000 = -2147418113;
  byte_18039B010 = 0;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v0);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
