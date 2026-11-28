/*
 * XREFs of ??0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x180008A54
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180002D30 (_dynamic_initializer_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSettingsC.c)
 * Callees:
 *     <none>
 */

int *__fastcall SystemSettings::PenSettings::PenSettingsCache::PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  int *result; // rax

  dword_18036B6B0 = 2;
  qword_18036B698 = 0LL;
  qword_18036B6B8 = 0LL;
  qword_18036B6D8 = 0LL;
  result = &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache;
  SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = -1;
  xmmword_18036B6A0 = 0LL;
  dword_18036B6B4 = -1;
  xmmword_18036B6C0 = 0LL;
  dword_18036B6D0 = -1;
  xmmword_18036B6E0 = 0LL;
  return result;
}
