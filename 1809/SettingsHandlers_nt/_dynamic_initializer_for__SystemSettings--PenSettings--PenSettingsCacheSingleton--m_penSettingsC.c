/*
 * XREFs of _dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180002BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x1800080F4 (--0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__(
        SystemSettings::PenSettings::PenSettingsCache *a1)
{
  SystemSettings::PenSettings::PenSettingsCache::PenSettingsCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__);
}
