/*
 * XREFs of ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x180011F7C
 * Callers:
 *     _dynamic_initializer_for__CLanguageLogicSingleton::s_languageLogicSingleton__ @ 0x1800025D0 (_dynamic_initializer_for__CLanguageLogicSingleton--s_languageLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CLanguageLogicSingleton *__fastcall CLanguageLogicSingleton::CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  CLanguageLogicSingleton::s_languageLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180466918 = 0;
  qword_180466920 = 0LL;
  word_180466938 = 0;
  byte_18046693A = 0;
  InitializeCriticalSectionEx(&stru_180466940, 0, 0);
  dword_180466968 = 0;
  InitializeCriticalSectionEx(&stru_180466970, 0, 0);
  qword_180466998 = 0LL;
  qword_180466930 = (__int64)&qword_180466928;
  qword_180466928 = (__int64)&qword_180466928;
  byte_1804669A0 = 0;
  CLanguageLogicSingleton::s_languageLogicSingleton = &CLanguageLogicSingleton::`vftable';
  qword_1804669A8 = 0LL;
  dword_1804669B0 = -2147418113;
  qword_1804669B8 = 0LL;
  xmmword_1804669C0 = 0LL;
  xmmword_1804669D0 = 0LL;
  qword_1804669E0 = 0LL;
  InitializeCriticalSectionEx(&stru_1804669E8, 0, 0);
  dword_180466A10 = 0;
  xmmword_180466A20 = 0LL;
  xmmword_180466A30 = 0LL;
  xmmword_180466A40 = 0LL;
  xmmword_180466A50 = 0LL;
  dword_180466A14 = 0;
  dword_180466A18 = 0;
  dword_180466A60 = 1;
  InitializeCriticalSectionEx(&stru_180466A68, 0, 0);
  InitializeCriticalSectionEx(&stru_180466A90, 0, 0);
  return (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton;
}
