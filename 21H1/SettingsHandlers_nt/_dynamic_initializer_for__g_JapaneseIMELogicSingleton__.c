/*
 * XREFs of _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180006C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_JapaneseIMELogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393720, 0, 0);
  dword_180393748 = 0;
  InitializeCriticalSectionEx(&stru_180393750, 0, 0);
  qword_180393778 = 0LL;
  qword_180393788 = 0LL;
  qword_180393798 = 0LL;
  qword_180393710 = (__int64)&qword_180393708;
  qword_180393708 = (__int64)&qword_180393708;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  byte_180393780 = 0;
  dword_180393790 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__);
}
