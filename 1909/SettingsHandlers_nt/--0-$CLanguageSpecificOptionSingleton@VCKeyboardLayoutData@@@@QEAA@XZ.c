/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x18001226C
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x1800029A0 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languageKeybo.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180375088 = 0;
  qword_180375090 = 0LL;
  word_1803750A8 = 0;
  byte_1803750AA = 0;
  InitializeCriticalSectionEx(&stru_1803750B0, 0, 0);
  dword_1803750D8 = 0;
  InitializeCriticalSectionEx(&stru_1803750E0, 0, 0);
  qword_180375108 = 0LL;
  qword_1803750A0 = (__int64)&qword_180375098;
  qword_180375098 = (__int64)&qword_180375098;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180375110 = 0;
  qword_180375118 = 0LL;
  dword_180375120 = -2147418113;
  qword_180375128 = 0LL;
  qword_180375130 = 0LL;
  InitializeSRWLock(&stru_180375138);
  qword_180375168 = 7LL;
  xmmword_180375140 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton;
  qword_180375160 = 0LL;
  word_180375150 = 0;
  return result;
}
