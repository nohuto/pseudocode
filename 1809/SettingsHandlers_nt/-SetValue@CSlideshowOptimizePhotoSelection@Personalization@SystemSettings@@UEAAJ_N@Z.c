/*
 * XREFs of ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180192D00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B06D0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x18019062C (--$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019F028 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::SetValue(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        unsigned __int8 a2)
{
  unsigned int v3; // edi
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v5 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v6,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    (SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *)((char *)this + 16));
  ThemeSettingsTelemetry::LockScreenSlideshowOptimizePhotoSelectionChanged<_GUID,bool &>(&v5, (__int64)&v7);
  return v3;
}
