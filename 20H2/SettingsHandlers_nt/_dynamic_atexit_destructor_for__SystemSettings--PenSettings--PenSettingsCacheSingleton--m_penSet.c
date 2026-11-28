/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x18025F7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__()
{
  if ( qword_18039DDD8 )
  {
    CoTaskMemFree(qword_18039DDD8);
    qword_18039DDD8 = 0LL;
  }
  xmmword_18039DDE0 = 0LL;
  if ( qword_18039DDB8 )
  {
    CoTaskMemFree(qword_18039DDB8);
    qword_18039DDB8 = 0LL;
  }
  xmmword_18039DDC0 = 0LL;
  if ( qword_18039DD98 )
  {
    CoTaskMemFree(qword_18039DD98);
    qword_18039DD98 = 0LL;
  }
  xmmword_18039DDA0 = 0LL;
}
