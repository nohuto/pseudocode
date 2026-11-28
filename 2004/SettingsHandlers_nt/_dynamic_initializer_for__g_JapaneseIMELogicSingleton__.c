/*
 * XREFs of _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180006C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_JapaneseIMELogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394760, 0, 0);
  dword_180394788 = 0;
  InitializeCriticalSectionEx(&stru_180394790, 0, 0);
  qword_1803947B8 = 0LL;
  qword_1803947C8 = 0LL;
  qword_1803947D8 = 0LL;
  qword_180394750 = (__int64)&qword_180394748;
  qword_180394748 = (__int64)&qword_180394748;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  byte_1803947C0 = 0;
  dword_1803947D0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__);
}
