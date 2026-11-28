/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180002C80
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x180012840 (--0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__(
        SystemSettings::Input::CInputTouchPadSingleton *a1)
{
  SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
