/*
 * XREFs of ?ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18006A850
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801781C0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18014BAD8 (-Provider@PersonalizeSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void PersonalizeSettingsTelemetry::ScreenSaverIsCurrentlySet(void)
{
  const struct _TlgProvider_t *v0; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
    TlgWrite(v0, &unk_1802E31D9, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
