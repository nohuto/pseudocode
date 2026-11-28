/*
 * XREFs of ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180160810
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800688EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4Rep.c)
 *     ?Notify@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXAEB_N@Z @ 0x1800D35C8 (-Notify@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXAEB_N@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DCE64 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x18015FBFC (--$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801608EC (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180160A60 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180173F28 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180177848 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::DoGenericAsyncWork(
        struct _GUID *this,
        enum LockScreenBackgroundType *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v5; // rcx
  __int64 v6; // r8
  struct SystemSettings::DataModel::ISettingItemTelemetry *v7; // r8
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned int *v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(int *)this[17].Data4;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v12, a2);
  if ( (_DWORD)v2 != v12 )
  {
    if ( (_DWORD)v2 == 2 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v5, 1);
    }
    else
    {
      if ( v12 == 2 )
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v5, 0);
      if ( !(_DWORD)v2 )
      {
        wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsageToService((__int64)v5, v4, v6);
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v8, 1);
        LOBYTE(v11) = 0;
        SystemSettings::DataModel::CSingletonHelper<bool>::Notify(
          (__int64)&g_LockScreenBackgroundUpdatingSingleton,
          &v11);
LABEL_6:
        v11 = 0;
        v13 = (unsigned int *)&v11;
        SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
          (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
          &v13);
        v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                          (SystemSettings::Personalization *)v10,
                          this + 1,
                          v7);
        ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
          &v9,
          (const WCHAR **)&off_18035CA38[v2],
          (LPCWSTR *)&off_18035CA38[v12]);
        return;
      }
    }
    if ( !v12 )
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v5, 0);
    goto LABEL_6;
  }
}
