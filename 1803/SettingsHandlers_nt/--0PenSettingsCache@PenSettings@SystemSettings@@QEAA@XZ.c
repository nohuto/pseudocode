/*
 * XREFs of ??0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x180008B9C
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180002940 (_dynamic_initializer_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSettingsC.c)
 * Callees:
 *     <none>
 */

int *__fastcall SystemSettings::PenSettings::PenSettingsCache::PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  int *result; // rax

  dword_180468980 = 2;
  qword_180468968 = 0LL;
  qword_180468988 = 0LL;
  qword_1804689A8 = 0LL;
  result = &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache;
  SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = -1;
  xmmword_180468970 = 0LL;
  dword_180468984 = -1;
  xmmword_180468990 = 0LL;
  dword_1804689A0 = -1;
  xmmword_1804689B0 = 0LL;
  return result;
}
