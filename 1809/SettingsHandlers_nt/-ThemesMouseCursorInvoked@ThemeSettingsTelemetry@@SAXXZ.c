/*
 * XREFs of ?ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18019B1A8
 * Callers:
 *     ?Invoke@ThemePreviewItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019A070 (-Invoke@ThemePreviewItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x18017B970 (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::ThemesMouseCursorInvoked(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x400000000000uLL) )
      TlgWrite(v2, &unk_1803445C4, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
