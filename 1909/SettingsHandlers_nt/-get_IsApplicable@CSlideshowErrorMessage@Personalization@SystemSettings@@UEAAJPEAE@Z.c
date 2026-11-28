/*
 * XREFs of ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016C570
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAK@Z @ 0x1801661F8 (--$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180174D58 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180176664 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowErrorMessage::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        bool *a2)
{
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  bool v5; // al
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  bool v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)word_18036A080);
  v4 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)(unsigned int)dword_18036A288;
  v10 = (int)dword_18036A288;
  v5 = (unsigned int)dword_18036A288 > 1;
  *a2 = (unsigned int)dword_18036A288 > 1;
  v9 = v5;
  v7 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v8,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    v4);
  ThemeSettingsTelemetry::LockScreenSlideshowErrorDisplayed<_GUID,bool,unsigned long>(&v7, (__int64)&v9, (__int64)&v10);
  return 0LL;
}
