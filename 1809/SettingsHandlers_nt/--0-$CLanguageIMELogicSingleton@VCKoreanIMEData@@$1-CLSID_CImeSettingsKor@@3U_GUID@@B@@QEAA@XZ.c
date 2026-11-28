/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAA@XZ @ 0x180010FB4
 * Callers:
 *     _dynamic_initializer_for__g_KoreanIMELogicSingleton__ @ 0x1800028A0 (_dynamic_initializer_for__g_KoreanIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>()
{
  __int64 *result; // rax

  dword_1803E3C58 = 0;
  qword_1803E3C60 = 0LL;
  word_1803E3C78 = 0;
  g_KoreanIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E3C7A = 0;
  InitializeCriticalSectionEx(&stru_1803E3C80, 0, 0);
  dword_1803E3CA8 = 0;
  InitializeCriticalSectionEx(&stru_1803E3CB0, 0, 0);
  qword_1803E3CD8 = 0LL;
  qword_1803E3CE8 = 0LL;
  qword_1803E3CF8 = 0LL;
  qword_1803E3D00 = 0LL;
  qword_1803E3C70 = (__int64)&qword_1803E3C68;
  qword_1803E3C68 = (__int64)&qword_1803E3C68;
  g_KoreanIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::`vftable';
  result = &g_KoreanIMELogicSingleton;
  byte_1803E3CE0 = 0;
  dword_1803E3CF0 = -2147418113;
  return result;
}
