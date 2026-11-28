/*
 * XREFs of ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180125550
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenScreenSaverLinkActivated@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x180128F3C (--$LockScreenScreenSaverLinkActivated@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180133840 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CScreenSaverLink::Invoke(
        SystemSettings::Personalization::CScreenSaverLink *this,
        HWND a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v6,
                    (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                    (SystemSettings::Personalization::CScreenSaverLink *)((char *)this + 16));
  ThemeSettingsTelemetry::LockScreenScreenSaverLinkActivated<_GUID>(&v5);
  return SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke(this, a2);
}
