/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x180011E0C
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180002780 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languageKeybo.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803EE798 = 0;
  qword_1803EE7A0 = 0LL;
  word_1803EE7B8 = 0;
  byte_1803EE7BA = 0;
  InitializeCriticalSectionEx(&stru_1803EE7C0, 0, 0);
  dword_1803EE7E8 = 0;
  InitializeCriticalSectionEx(&stru_1803EE7F0, 0, 0);
  qword_1803EE818 = 0LL;
  qword_1803EE7B0 = (__int64)&qword_1803EE7A8;
  qword_1803EE7A8 = (__int64)&qword_1803EE7A8;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_1803EE820 = 0;
  qword_1803EE828 = 0LL;
  dword_1803EE830 = -2147418113;
  qword_1803EE838 = 0LL;
  qword_1803EE840 = 0LL;
  InitializeSRWLock(&stru_1803EE848);
  qword_1803EE878 = 7LL;
  xmmword_1803EE850 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton;
  qword_1803EE870 = 0LL;
  word_1803EE860 = 0;
  return result;
}
