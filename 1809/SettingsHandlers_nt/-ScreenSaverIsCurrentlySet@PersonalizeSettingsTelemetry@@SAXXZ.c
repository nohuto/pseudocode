/*
 * XREFs of ?ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180057920
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A2FA0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801758FC (-Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void PersonalizeSettingsTelemetry::ScreenSaverIsCurrentlySet(void)
{
  const struct _TlgProvider_t *v0; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
    TlgWrite(v0, &unk_180345062, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
