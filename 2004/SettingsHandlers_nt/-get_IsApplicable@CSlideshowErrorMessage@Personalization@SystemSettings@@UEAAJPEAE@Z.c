/*
 * XREFs of ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180127300
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAK@Z @ 0x18012AC64 (--$LockScreenSlideshowErrorDisplayed@U_GUID@@_NK@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801354C0 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180137608 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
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

  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)word_180395200);
  v4 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)(unsigned int)dword_180395408;
  v10 = (int)dword_180395408;
  v5 = (unsigned int)dword_180395408 > 1;
  *a2 = (unsigned int)dword_180395408 > 1;
  v9 = v5;
  v7 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v8,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    v4);
  ThemeSettingsTelemetry::LockScreenSlideshowErrorDisplayed<_GUID,bool,unsigned long>(&v7, &v9, &v10);
  return 0LL;
}
