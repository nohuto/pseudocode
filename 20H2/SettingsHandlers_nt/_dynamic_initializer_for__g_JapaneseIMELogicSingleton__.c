/*
 * XREFs of _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180006C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_JapaneseIMELogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399890, 0, 0);
  dword_1803998B8 = 0;
  InitializeCriticalSectionEx(&stru_1803998C0, 0, 0);
  qword_1803998E8 = 0LL;
  qword_1803998F8 = 0LL;
  qword_180399908 = 0LL;
  qword_180399880 = (__int64)&qword_180399878;
  qword_180399878 = (__int64)&qword_180399878;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  byte_1803998F0 = 0;
  dword_180399900 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__);
}
