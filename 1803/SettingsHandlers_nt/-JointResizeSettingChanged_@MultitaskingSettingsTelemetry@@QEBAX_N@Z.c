/*
 * XREFs of ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E16A0
 * Callers:
 *     ??$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801E0700 (--$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1801E1B4C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 */

void __fastcall MultitaskingSettingsTelemetry::JointResizeSettingChanged_(
        MultitaskingSettingsTelemetry *this,
        unsigned __int8 a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v3 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(
                                           this,
                                           lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( TlgKeywordOn(v3, 0x200000000000uLL) )
    {
      v9 = 0;
      v5 = a2;
      v7 = &v5;
      v8 = 4;
      TlgWrite(v4, &unk_1803A6265, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
