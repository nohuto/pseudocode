/*
 * XREFs of ??$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z @ 0x18002BC2C
 * Callers:
 *     ?SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18002BF30 (-SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800B1AC8 (-Provider@AccessibilitySettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 */

char __fastcall AccessibilitySettingsTelemetry::MagnifierZoomLevel<unsigned long &>(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  v2 = AccessibilitySettingsTraceLogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v2, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      v8 = 0;
      v6 = a1;
      v7 = 4;
      LOBYTE(v2) = TlgWrite(v3, &unk_18039E147, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
