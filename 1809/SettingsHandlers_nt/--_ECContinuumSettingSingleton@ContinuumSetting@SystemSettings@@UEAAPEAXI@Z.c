/*
 * XREFs of ??_ECContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801E48B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180014DC0 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001E480 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x1801E8058 (-_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ.c)
 */

SystemSettings::ContinuumSetting::CContinuumSettingSingleton *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
