/*
 * XREFs of ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010B5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800147C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x1800FF000 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessListener *__fastcall SystemSettings::DataModel::CDirectAccessListener::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessListener *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((SystemSettings::DataModel::CDirectAccessListener *)((char *)this + 224));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
