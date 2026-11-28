/*
 * XREFs of ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113EF0
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180112DA0 (-HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x18003F4CC (--$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguageSettingsTelemetryP.c)
 *     ??1RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ @ 0x1800407B0 (--1RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?Stop@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXJ@Z @ 0x180046498 (-Stop@RemoveLanguageRequest@LanguageSettingsTelemetryProvider@@QEAAXJ@Z.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1800A5B8C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113CC8 (-_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_RemoveLanguageProfileFromUIList(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  signed int LanguageIndex; // ebx
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF

  LanguageSettingsTelemetryProvider::RemoveLanguageRequest::Start<_LanguageSettingNotificationItem &>(
    (LanguageSettingsTelemetryProvider::RemoveLanguageRequest *)v6,
    a2);
  LanguageIndex = -2147418113;
  if ( *((_QWORD *)this + 38) )
  {
    LanguageIndex = SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(this, a2);
    if ( LanguageIndex >= 0 )
      LanguageIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                        *((_QWORD *)this + 38),
                        *((_DWORD *)a2 + 17),
                        0);
  }
  LanguageSettingsTelemetryProvider::RemoveLanguageRequest::Stop(v6, LanguageIndex);
  LanguageSettingsTelemetryProvider::RemoveLanguageRequest::~RemoveLanguageRequest((LanguageSettingsTelemetryProvider::RemoveLanguageRequest *)v6);
  return (unsigned int)LanguageIndex;
}
