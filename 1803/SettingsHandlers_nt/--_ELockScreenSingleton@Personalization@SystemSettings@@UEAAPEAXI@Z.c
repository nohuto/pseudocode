/*
 * XREFs of ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A4CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180014544 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

SystemSettings::Personalization::LockScreenSingleton *__fastcall SystemSettings::Personalization::LockScreenSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
