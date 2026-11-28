/*
 * XREFs of ??0CKeyboardLogicSingleton@@QEAA@XZ @ 0x180012848
 * Callers:
 *     _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x180002760 (_dynamic_initializer_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  CKeyboardLogicSingleton *result; // rax

  dword_180367F18 = 0;
  qword_180367F20 = 0LL;
  word_180367F38 = 0;
  g_KeyboardLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180367F3A = 0;
  InitializeCriticalSectionEx(&stru_180367F40, 0, 0);
  dword_180367F68 = 0;
  InitializeCriticalSectionEx(&stru_180367F70, 0, 0);
  qword_180367F98 = 0LL;
  qword_180367FA8 = 0LL;
  lpString1 = 0LL;
  qword_180368020 = 0LL;
  qword_180367F30 = (__int64)&qword_180367F28;
  qword_180367F28 = (__int64)&qword_180367F28;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  result = (CKeyboardLogicSingleton *)&g_KeyboardLogicSingleton;
  byte_180367FA0 = 0;
  dword_180367FB0 = -2147418113;
  xmmword_180367FC0 = 0LL;
  *(_OWORD *)&xmmword_180367FD0 = 0LL;
  xmmword_180367FE0 = 0LL;
  xmmword_180367FF0 = 0LL;
  xmmword_180368000 = 0LL;
  *(_OWORD *)&xmmword_180368010 = 0LL;
  return result;
}
