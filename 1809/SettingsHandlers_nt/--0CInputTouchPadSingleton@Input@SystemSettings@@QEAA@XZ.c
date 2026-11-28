/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x1800124E4
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180002B80 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180093018 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::`vftable';
  dword_1803E5A18 = 0;
  qword_1803E5A20 = 0LL;
  word_1803E5A38 = 0;
  byte_1803E5A3A = 0;
  InitializeCriticalSectionEx(&stru_1803E5A40, 0, 0);
  dword_1803E5A68 = 0;
  InitializeCriticalSectionEx(&stru_1803E5A70, 0, 0);
  qword_1803E5A98 = 0LL;
  qword_1803E5A30 = (__int64)&qword_1803E5A28;
  qword_1803E5A28 = (__int64)&qword_1803E5A28;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  *(_QWORD *)&stru_1803E5AB8.Data4[4] = 0LL;
  qword_1803E5ACC = 0xFFFFFFFFLL;
  byte_1803E5AA0 = 0;
  qword_1803E5AA8 = 0LL;
  dword_1803E5AB0 = -2147418113;
  *(_QWORD *)&stru_1803E5AB8.Data1 = 0LL;
  stru_1803E5AB8.Data4[0] = 0;
  qword_1803E5AD4 = 0LL;
  if ( !(unsigned int)GetPrecisionTouchPadConfiguration(&stru_1803E5AB8.Data4[4]) )
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x29,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      v1);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}
