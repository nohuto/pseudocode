/*
 * XREFs of ??0CKeyboardLogicSingleton@@QEAA@XZ @ 0x1800124F4
 * Callers:
 *     _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x1800022A0 (_dynamic_initializer_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  CKeyboardLogicSingleton *result; // rax

  dword_180465BD8 = 0;
  qword_180465BE0 = 0LL;
  word_180465BF8 = 0;
  g_KeyboardLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180465BFA = 0;
  InitializeCriticalSectionEx(&stru_180465C00, 0, 0);
  dword_180465C28 = 0;
  InitializeCriticalSectionEx(&stru_180465C30, 0, 0);
  qword_180465C58 = 0LL;
  qword_180465C68 = 0LL;
  lpString1 = 0LL;
  qword_180465CE0 = 0LL;
  qword_180465BF0 = (__int64)&qword_180465BE8;
  qword_180465BE8 = (__int64)&qword_180465BE8;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  result = (CKeyboardLogicSingleton *)&g_KeyboardLogicSingleton;
  byte_180465C60 = 0;
  dword_180465C70 = -2147418113;
  xmmword_180465C80 = 0LL;
  *(_OWORD *)&xmmword_180465C90 = 0LL;
  xmmword_180465CA0 = 0LL;
  xmmword_180465CB0 = 0LL;
  xmmword_180465CC0 = 0LL;
  *(_OWORD *)&xmmword_180465CD0 = 0LL;
  return result;
}
