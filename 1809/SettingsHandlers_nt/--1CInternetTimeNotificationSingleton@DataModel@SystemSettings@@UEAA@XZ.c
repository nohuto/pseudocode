/*
 * XREFs of ??1CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18011B288
 * Callers:
 *     ??_GCInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011B540 (--_GCInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180014DC0 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

void __fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::~CInternetTimeNotificationSingleton(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  _QWORD *v2; // rcx
  volatile int *v3; // rdx

  *(_QWORD *)this = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v2 = (_QWORD *)((char *)this + 40);
  *v2 = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)v2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
    (__int64)this,
    v3);
}
