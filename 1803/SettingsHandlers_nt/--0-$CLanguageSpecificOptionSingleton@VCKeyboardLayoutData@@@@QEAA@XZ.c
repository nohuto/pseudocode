/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x1800073AC
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180002450 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languageKeybo.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1804714E8 = 0;
  qword_1804714F0 = 0LL;
  word_180471508 = 0;
  byte_18047150A = 0;
  InitializeCriticalSectionEx(&stru_180471510, 0, 0);
  dword_180471538 = 0;
  InitializeCriticalSectionEx(&stru_180471540, 0, 0);
  qword_180471568 = 0LL;
  qword_180471500 = (__int64)&qword_1804714F8;
  qword_1804714F8 = (__int64)&qword_1804714F8;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180471570 = 0;
  qword_180471578 = 0LL;
  dword_180471580 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_1804715B8 = 7LL;
  xmmword_180471590 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton;
  qword_1804715B0 = 0LL;
  word_1804715A0 = 0;
  return result;
}
