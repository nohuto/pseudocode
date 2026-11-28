/*
 * XREFs of McTemplateU0qqz @ 0x1800C2ADC
 * Callers:
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800BFEF4 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x18003C18C (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0qqz(__int64 a1, __int64 a2, int a3, int a4)
{
  _BYTE v5[16]; // [rsp+20h] [rbp-50h] BYREF
  int *v6; // [rsp+30h] [rbp-40h]
  __int64 v7; // [rsp+38h] [rbp-38h]
  int *v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  const wchar_t *v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+90h] [rbp+20h] BYREF
  int v13; // [rsp+98h] [rbp+28h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = 8LL;
  v7 = 4LL;
  v6 = &v12;
  v9 = 4LL;
  v8 = &v13;
  v10 = L"Api";
  return McGenEventWriteUM(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           (EVENT_DESCRIPTOR *)"B",
           4u,
           (_EVENT_DATA_DESCRIPTOR *)v5);
}
