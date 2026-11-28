/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180002BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0InputTouchSingleton@Input@SystemSettings@@QEAA@XZ @ 0x180016F10 (--0InputTouchSingleton@Input@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__(
        SystemSettings::Input::InputTouchSingleton *a1)
{
  SystemSettings::Input::InputTouchSingleton::InputTouchSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__);
}
