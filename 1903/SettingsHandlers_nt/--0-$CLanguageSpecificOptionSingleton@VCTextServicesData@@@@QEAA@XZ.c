/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x1800120BC
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x1800029C0 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageTextSer.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180373F78 = 0;
  qword_180373F80 = 0LL;
  word_180373F98 = 0;
  byte_180373F9A = 0;
  InitializeCriticalSectionEx(&stru_180373FA0, 0, 0);
  dword_180373FC8 = 0;
  InitializeCriticalSectionEx(&stru_180373FD0, 0, 0);
  qword_180373FF8 = 0LL;
  qword_180373F90 = (__int64)&qword_180373F88;
  qword_180373F88 = (__int64)&qword_180373F88;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_180374000 = 0;
  qword_180374008 = 0LL;
  dword_180374010 = -2147418113;
  qword_180374018 = 0LL;
  qword_180374020 = 0LL;
  InitializeSRWLock(&stru_180374028);
  qword_180374058 = 7LL;
  xmmword_180374030 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton;
  qword_180374050 = 0LL;
  word_180374040 = 0;
  return result;
}
