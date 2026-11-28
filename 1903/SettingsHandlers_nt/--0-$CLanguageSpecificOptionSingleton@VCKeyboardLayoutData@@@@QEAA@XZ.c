/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x1800121BC
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x1800029A0 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languageKeybo.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374078 = 0;
  qword_180374080 = 0LL;
  word_180374098 = 0;
  byte_18037409A = 0;
  InitializeCriticalSectionEx(&stru_1803740A0, 0, 0);
  dword_1803740C8 = 0;
  InitializeCriticalSectionEx(&stru_1803740D0, 0, 0);
  qword_1803740F8 = 0LL;
  qword_180374090 = (__int64)&qword_180374088;
  qword_180374088 = (__int64)&qword_180374088;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180374100 = 0;
  qword_180374108 = 0LL;
  dword_180374110 = -2147418113;
  qword_180374118 = 0LL;
  qword_180374120 = 0LL;
  InitializeSRWLock(&stru_180374128);
  qword_180374158 = 7LL;
  xmmword_180374130 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton;
  qword_180374150 = 0LL;
  word_180374140 = 0;
  return result;
}
