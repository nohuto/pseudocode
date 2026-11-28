/*
 * XREFs of ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801123E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAvailableLanguagesEnumerationFilter@CLanguageLogicSingleton@@QEAA_NW4LANGUAGES_DISPLAY_MODE@@PEBG1PEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAVCSettingBase@56@@Z @ 0x1800505CC (-SetAvailableLanguagesEnumerationFilter@CLanguageLogicSingleton@@QEAA_NW4LANGUAGES_DISPLAY_MODE@.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, __int64))(*(_QWORD *)this + 200LL))(
    this,
    a2);
  if ( CLanguageLogicSingleton::SetAvailableLanguagesEnumerationFilter(
         (__int64)&CLanguageLogicSingleton::s_languageLogicSingleton,
         v3,
         v4,
         *((_WORD **)this + 34),
         (__int64)this + 240,
         (__int64)this) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
