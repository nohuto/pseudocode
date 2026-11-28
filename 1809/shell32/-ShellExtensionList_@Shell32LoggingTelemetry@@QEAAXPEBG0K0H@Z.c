/*
 * XREFs of ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x18007DAC8
 * Callers:
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x18007DA50 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x18025C67C (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 * Callees:
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x18007FBA0 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList_(
        Shell32LoggingTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *pwsz,
        int a6)
{
  int v9; // r11d
  TraceLoggingHProvider v10; // r10
  int v11; // [rsp+30h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v15; // [rsp+80h] [rbp-9h]
  int v16; // [rsp+88h] [rbp-1h]
  int v17; // [rsp+8Ch] [rbp+3h]
  _BYTE v18[16]; // [rsp+90h] [rbp+7h] BYREF
  int *v19; // [rsp+A0h] [rbp+17h]
  int v20; // [rsp+A8h] [rbp+1Fh]
  int v21; // [rsp+ACh] [rbp+23h]

  if ( **(_DWORD **)(wil::details::static_lazy<Shell32Logging>::get(
                       this,
                       lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a3);
    v17 = 0;
    v15 = &v11;
    v11 = a4;
    v16 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, pwsz);
    v21 = 0;
    v19 = &a6;
    v20 = v9;
    TlgWrite(v10, &unk_1805EAAC0, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
