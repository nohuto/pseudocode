/*
 * XREFs of ??1PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x1800178BC
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x1800A7D20 (_dynamic_atexit_destructor_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSet.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::PenSettings::PenSettingsCache::~PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_18036B6D8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_18036B6B8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_18036B698);
}
