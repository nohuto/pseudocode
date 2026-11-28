/*
 * XREFs of ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180185E04
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180185B50 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x18017E98C (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 */

void __fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this,
        int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v4 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<PersonalizeSettingsLogging>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( TlgKeywordOn(v4, 0x400000000000uLL) )
    {
      v10 = 0;
      v8 = &v6;
      v6 = a2;
      v9 = 4;
      TlgWrite(v5, &unk_1803A188F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
