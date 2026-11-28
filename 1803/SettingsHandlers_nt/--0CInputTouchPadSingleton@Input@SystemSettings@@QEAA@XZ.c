/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x1800125E8
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x1800028F0 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18008DDFC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::`vftable';
  dword_180468898 = 0;
  qword_1804688A0 = 0LL;
  word_1804688B8 = 0;
  byte_1804688BA = 0;
  InitializeCriticalSectionEx(&stru_1804688C0, 0, 0);
  dword_1804688E8 = 0;
  InitializeCriticalSectionEx(&stru_1804688F0, 0, 0);
  qword_180468918 = 0LL;
  qword_1804688B0 = (__int64)&qword_1804688A8;
  qword_1804688A8 = (__int64)&qword_1804688A8;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  *(_QWORD *)&stru_180468938.Data4[4] = 0LL;
  qword_18046894C = 0xFFFFFFFFLL;
  byte_180468920 = 0;
  qword_180468928 = 0LL;
  dword_180468930 = -2147418113;
  *(_QWORD *)&stru_180468938.Data1 = 0LL;
  stru_180468938.Data4[0] = 0;
  qword_180468954 = 0LL;
  if ( !(unsigned int)GetPrecisionTouchPadConfiguration(&stru_180468938.Data4[4]) )
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x29,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      v1);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}
