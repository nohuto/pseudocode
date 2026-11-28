/*
 * XREFs of ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18013CE48
 * Callers:
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x18013C7D0 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013C894 (--1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013C934 (--1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18013CED0 (-GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ @ 0x18013CFC8 (-Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x18013D038 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x18013D0A8 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18013D1D0 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013D290 (-get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013D2F0 (-get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@12@XZ @ 0x18013C31C (--$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 */

struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent(
        void)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v0; // rbx
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton **v1; // rax
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v5; // [rsp+38h] [rbp+10h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock);
  v5 = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock;
  v0 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton;
  if ( !SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton )
  {
    v1 = (struct SystemSettings::DataModel::CInternetTimeNotificationSingleton **)Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInternetTimeNotificationSingleton,>(&v4);
    v0 = *v1;
    *v1 = 0LL;
    v2 = v4;
    SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton = v0;
    if ( v4 )
    {
      v4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      v0 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v0;
}
