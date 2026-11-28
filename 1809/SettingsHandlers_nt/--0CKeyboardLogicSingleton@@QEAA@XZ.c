/*
 * XREFs of ??0CKeyboardLogicSingleton@@QEAA@XZ @ 0x1800123E0
 * Callers:
 *     _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x1800025B0 (_dynamic_initializer_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  CKeyboardLogicSingleton *result; // rax

  dword_1803E2F98 = 0;
  qword_1803E2FA0 = 0LL;
  word_1803E2FB8 = 0;
  g_KeyboardLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E2FBA = 0;
  InitializeCriticalSectionEx(&stru_1803E2FC0, 0, 0);
  dword_1803E2FE8 = 0;
  InitializeCriticalSectionEx(&stru_1803E2FF0, 0, 0);
  qword_1803E3018 = 0LL;
  qword_1803E3028 = 0LL;
  lpString1 = 0LL;
  qword_1803E30A0 = 0LL;
  qword_1803E2FB0 = (__int64)&qword_1803E2FA8;
  qword_1803E2FA8 = (__int64)&qword_1803E2FA8;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  result = (CKeyboardLogicSingleton *)&g_KeyboardLogicSingleton;
  byte_1803E3020 = 0;
  dword_1803E3030 = -2147418113;
  xmmword_1803E3040 = 0LL;
  *(_OWORD *)&xmmword_1803E3050 = 0LL;
  xmmword_1803E3060 = 0LL;
  xmmword_1803E3070 = 0LL;
  xmmword_1803E3080 = 0LL;
  *(_OWORD *)&xmmword_1803E3090 = 0LL;
  return result;
}
