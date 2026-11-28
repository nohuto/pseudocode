/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x180012840
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180002C80 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AD158 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::`vftable';
  dword_18036B5C8 = 0;
  qword_18036B5D0 = 0LL;
  word_18036B5E8 = 0;
  byte_18036B5EA = 0;
  InitializeCriticalSectionEx(&stru_18036B5F0, 0, 0);
  dword_18036B618 = 0;
  InitializeCriticalSectionEx(&stru_18036B620, 0, 0);
  qword_18036B648 = 0LL;
  qword_18036B5E0 = (__int64)&qword_18036B5D8;
  qword_18036B5D8 = (__int64)&qword_18036B5D8;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  *(_QWORD *)&stru_18036B668.Data4[4] = 0LL;
  qword_18036B67C = 0xFFFFFFFFLL;
  byte_18036B650 = 0;
  qword_18036B658 = 0LL;
  dword_18036B660 = -2147418113;
  *(_QWORD *)&stru_18036B668.Data1 = 0LL;
  stru_18036B668.Data4[0] = 0;
  qword_18036B684 = 0LL;
  if ( !(unsigned int)GetPrecisionTouchPadConfiguration(&stru_18036B668.Data4[4]) )
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x29,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      v1);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}
