/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x18025B530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__()
{
  if ( qword_180397BD8 )
  {
    CoTaskMemFree(qword_180397BD8);
    qword_180397BD8 = 0LL;
  }
  xmmword_180397BE0 = 0LL;
  if ( qword_180397BB8 )
  {
    CoTaskMemFree(qword_180397BB8);
    qword_180397BB8 = 0LL;
  }
  xmmword_180397BC0 = 0LL;
  if ( qword_180397B98 )
  {
    CoTaskMemFree(qword_180397B98);
    qword_180397B98 = 0LL;
  }
  xmmword_180397BA0 = 0LL;
}
