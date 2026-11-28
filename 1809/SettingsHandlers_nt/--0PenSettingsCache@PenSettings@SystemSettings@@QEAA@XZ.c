/*
 * XREFs of ??0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x1800080F4
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180002BD0 (_dynamic_initializer_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSettingsC.c)
 * Callees:
 *     <none>
 */

int *__fastcall SystemSettings::PenSettings::PenSettingsCache::PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  int *result; // rax

  dword_1803E5B00 = 2;
  qword_1803E5AE8 = 0LL;
  qword_1803E5B08 = 0LL;
  qword_1803E5B28 = 0LL;
  result = &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache;
  SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = -1;
  xmmword_1803E5AF0 = 0LL;
  dword_1803E5B04 = -1;
  xmmword_1803E5B10 = 0LL;
  dword_1803E5B20 = -1;
  xmmword_1803E5B30 = 0LL;
  return result;
}
