/*
 * XREFs of ??0CKeyboardLogicSingleton@@QEAA@XZ @ 0x180012948
 * Callers:
 *     _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x180002760 (_dynamic_initializer_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  CKeyboardLogicSingleton *result; // rax

  dword_180368F18 = 0;
  qword_180368F20 = 0LL;
  word_180368F38 = 0;
  g_KeyboardLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180368F3A = 0;
  InitializeCriticalSectionEx(&stru_180368F40, 0, 0);
  dword_180368F68 = 0;
  InitializeCriticalSectionEx(&stru_180368F70, 0, 0);
  qword_180368F98 = 0LL;
  qword_180368FA8 = 0LL;
  lpString1 = 0LL;
  qword_180369020 = 0LL;
  qword_180368F30 = (__int64)&qword_180368F28;
  qword_180368F28 = (__int64)&qword_180368F28;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  result = (CKeyboardLogicSingleton *)&g_KeyboardLogicSingleton;
  byte_180368FA0 = 0;
  dword_180368FB0 = -2147418113;
  xmmword_180368FC0 = 0LL;
  *(_OWORD *)&xmmword_180368FD0 = 0LL;
  xmmword_180368FE0 = 0LL;
  xmmword_180368FF0 = 0LL;
  xmmword_180369000 = 0LL;
  *(_OWORD *)&xmmword_180369010 = 0LL;
  return result;
}
