/*
 * XREFs of ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EB364
 * Callers:
 *     ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EB708 (--1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EB810 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EB880 (-get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800EB930 (-GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EB970 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EBBFC (--1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EBD20 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EC054 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EC1B0 (-Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EC220 (-get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EB244 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent(
        void)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v0; // rdi
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v1; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v2; // rbx

  EnterCriticalSection(&SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock);
  v0 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton;
  if ( !SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton )
  {
    v1 = (struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *)operator new(
                                                                                   0xD8uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
    v2 = v1;
    if ( v1 )
    {
      SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>((__int64)v1);
      *((_BYTE *)v2 + 210) = 0;
      *(_QWORD *)v2 = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable'{for `IInspectable'};
      v0 = v2;
      *((_WORD *)v2 + 104) = 1;
      *((_QWORD *)v2 + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      *((_QWORD *)v2 + 5) = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable';
    }
    SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton = v0;
  }
  LeaveCriticalSection(&SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock);
  return v0;
}
