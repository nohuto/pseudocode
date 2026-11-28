/*
 * XREFs of ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x18019CAB0
 * Callers:
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBGAEAK@Z @ 0x18019C750 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQ.c)
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x18019C830 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800DD1C8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801973B8 (-get@-$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
        PenSettingsTelemetry *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        const WCHAR *pwsz,
        unsigned int a6)
{
  TraceLoggingHProvider *v9; // rax
  TraceLoggingHProvider v10; // r11
  int v11; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-55h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+88h] [rbp-1h]
  int v18; // [rsp+8Ch] [rbp+3h]
  _BYTE v19[16]; // [rsp+90h] [rbp+7h] BYREF
  unsigned int *v20; // [rsp+A0h] [rbp+17h]
  int v21; // [rsp+A8h] [rbp+1Fh]
  int v22; // [rsp+ACh] [rbp+23h]

  v9 = (TraceLoggingHProvider *)wil::details::static_lazy<PenSettingsLogging>::get(
                                  (__int64)this,
                                  (void (__cdecl *)())lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v9[1] > 5u )
  {
    if ( TlgKeywordOn(v9[1], 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a3);
      v18 = 0;
      v11 = a4;
      v16 = &v11;
      v17 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, pwsz);
      v22 = 0;
      v20 = &v12;
      v12 = a6;
      v21 = 4;
      TlgWrite(v10, &unk_1802E53C0, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
