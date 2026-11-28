/*
 * XREFs of ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x180040628
 * Callers:
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x18003FF18 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x18003FF90 (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180040430 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180230620 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x18028B0E0 (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18003F978 (--1Completer@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<Shell32LoggingTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &`Shell32LoggingTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_1806D9538;
    qword_1806D9538 = (__int64)&Shell32LoggingTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<Shell32LoggingTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
