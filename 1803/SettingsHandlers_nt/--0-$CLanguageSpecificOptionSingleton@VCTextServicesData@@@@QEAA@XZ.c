/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x180007488
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180002470 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageTextSer.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1804713F8 = 0;
  qword_180471400 = 0LL;
  word_180471418 = 0;
  byte_18047141A = 0;
  InitializeCriticalSectionEx(&stru_180471420, 0, 0);
  dword_180471448 = 0;
  InitializeCriticalSectionEx(&stru_180471450, 0, 0);
  qword_180471478 = 0LL;
  qword_180471410 = (__int64)&qword_180471408;
  qword_180471408 = (__int64)&qword_180471408;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_180471480 = 0;
  qword_180471488 = 0LL;
  dword_180471490 = -2147418113;
  InitializeSRWLock(&stru_180471498);
  qword_1804714C8 = 7LL;
  xmmword_1804714A0 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton;
  qword_1804714C0 = 0LL;
  word_1804714B0 = 0;
  return result;
}
