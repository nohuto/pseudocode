/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180011154
 * Callers:
 *     _dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__ @ 0x1800027E0 (_dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803E3898 = 0;
  qword_1803E38A0 = 0LL;
  word_1803E38B8 = 0;
  g_CHSPinyinIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E38BA = 0;
  InitializeCriticalSectionEx(&stru_1803E38C0, 0, 0);
  dword_1803E38E8 = 0;
  InitializeCriticalSectionEx(&stru_1803E38F0, 0, 0);
  qword_1803E3918 = 0LL;
  qword_1803E3928 = 0LL;
  qword_1803E3938 = 0LL;
  qword_1803E3940 = 0LL;
  qword_1803E38B0 = (__int64)&qword_1803E38A8;
  qword_1803E38A8 = (__int64)&qword_1803E38A8;
  g_CHSPinyinIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSPinyinIMELogicSingleton;
  byte_1803E3920 = 0;
  dword_1803E3930 = -2147418113;
  return result;
}
