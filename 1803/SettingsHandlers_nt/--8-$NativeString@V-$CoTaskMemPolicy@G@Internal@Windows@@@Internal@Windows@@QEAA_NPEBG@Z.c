/*
 * XREFs of ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800D45F8
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043EA0 (-HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 *     ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180043F50 (-HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 *     ?HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18016DEE0 (-HandleNotification@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSett.c)
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E9CD0 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800D4774 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win_ea_1800D4774.c)
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
        _QWORD *a1,
        __int64 a2)
{
  if ( a2 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                           a1,
                           a2,
                           -1LL) == 2;
  else
    return *a1 == 0LL;
}
