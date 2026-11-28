/*
 * XREFs of ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x18013D0A8
 * Callers:
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18013CF10 (-GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013D360 (-get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DB714 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18013CE48 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  bool result; // al
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v4; // rax

  result = *((_BYTE *)this + 272);
  if ( !result )
  {
    if ( SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
        (char *)Current + 40,
        (__int64)this + 208);
      *((_BYTE *)this + 272) = 1;
      v4 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *, SystemSettings::DataModel::CTimeZoneSetAutoSetting *))(*(_QWORD *)v4 + 64LL))(
        v4,
        this);
    }
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
      (char *)&g_TimeZoneLogicSingleton,
      (__int64)this + 240);
    return *((_BYTE *)this + 272);
  }
  return result;
}
