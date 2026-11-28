/*
 * XREFs of ??1PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x1800147C8
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180087D00 (_dynamic_atexit_destructor_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSet.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::PenSettings::PenSettingsCache::~PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_1804689A8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180468988);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&qword_180468968);
}
