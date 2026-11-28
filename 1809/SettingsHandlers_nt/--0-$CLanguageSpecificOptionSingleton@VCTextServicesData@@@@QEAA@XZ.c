/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x180011D0C
 * Callers:
 *     _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x1800027A0 (_dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageTextSer.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803EE698 = 0;
  qword_1803EE6A0 = 0LL;
  word_1803EE6B8 = 0;
  byte_1803EE6BA = 0;
  InitializeCriticalSectionEx(&stru_1803EE6C0, 0, 0);
  dword_1803EE6E8 = 0;
  InitializeCriticalSectionEx(&stru_1803EE6F0, 0, 0);
  qword_1803EE718 = 0LL;
  qword_1803EE6B0 = (__int64)&qword_1803EE6A8;
  qword_1803EE6A8 = (__int64)&qword_1803EE6A8;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_1803EE720 = 0;
  qword_1803EE728 = 0LL;
  dword_1803EE730 = -2147418113;
  qword_1803EE738 = 0LL;
  qword_1803EE740 = 0LL;
  InitializeSRWLock(&stru_1803EE748);
  qword_1803EE778 = 7LL;
  xmmword_1803EE750 = 0LL;
  result = &CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton;
  qword_1803EE770 = 0LL;
  word_1803EE760 = 0;
  return result;
}
