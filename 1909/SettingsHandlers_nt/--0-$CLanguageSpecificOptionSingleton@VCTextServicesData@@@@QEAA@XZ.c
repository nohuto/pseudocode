/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x18001216C
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x1800029C0 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageTextSer.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180374F88 = 0;
  qword_180374F90 = 0LL;
  word_180374FA8 = 0;
  byte_180374FAA = 0;
  InitializeCriticalSectionEx(&stru_180374FB0, 0, 0);
  dword_180374FD8 = 0;
  InitializeCriticalSectionEx(&stru_180374FE0, 0, 0);
  qword_180375008 = 0LL;
  qword_180374FA0 = (__int64)&qword_180374F98;
  qword_180374F98 = (__int64)&qword_180374F98;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_180375010 = 0;
  qword_180375018 = 0LL;
  dword_180375020 = -2147418113;
  qword_180375028 = 0LL;
  qword_180375030 = 0LL;
  InitializeSRWLock(&stru_180375038);
  qword_180375068 = 7LL;
  xmmword_180375040 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton;
  qword_180375060 = 0LL;
  word_180375050 = 0;
  return result;
}
