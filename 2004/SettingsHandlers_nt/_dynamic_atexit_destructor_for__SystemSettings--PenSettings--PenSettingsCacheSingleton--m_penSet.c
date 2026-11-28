/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x18025CF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__()
{
  if ( qword_180398C98 )
  {
    CoTaskMemFree(qword_180398C98);
    qword_180398C98 = 0LL;
  }
  xmmword_180398CA0 = 0LL;
  if ( qword_180398C78 )
  {
    CoTaskMemFree(qword_180398C78);
    qword_180398C78 = 0LL;
  }
  xmmword_180398C80 = 0LL;
  if ( qword_180398C58 )
  {
    CoTaskMemFree(qword_180398C58);
    qword_180398C58 = 0LL;
  }
  xmmword_180398C60 = 0LL;
}
