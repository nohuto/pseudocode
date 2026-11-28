/*
 * XREFs of ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800ECF60
 * Callers:
 *     ?get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ECFD0 (-get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ED040 (-get_IsSetByGroupPolicy@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800ED080 (-GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180050678 (-Register@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800ECAB4 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v3; // rax

  if ( !*((_BYTE *)this + 240) && SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<bool>::Register((char *)Current + 40, (__int64)this + 208);
    *((_BYTE *)this + 240) = 1;
    v3 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *, SystemSettings::DataModel::CTimeSetAutoSetting *))(*(_QWORD *)v3 + 64LL))(
      v3,
      this);
  }
  return *((_BYTE *)this + 240);
}
