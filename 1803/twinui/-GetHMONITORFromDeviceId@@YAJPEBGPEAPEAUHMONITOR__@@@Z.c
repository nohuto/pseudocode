/*
 * XREFs of ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x1802DB830
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802D8F24 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$TraceDbgMsg@AEAY0CB@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CB@$$CBGAEAPEBG@Z @ 0x1802DB55C (--$TraceDbgMsg@AEAY0CB@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CB@$$CBGAEAPEBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0CD@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CD@$$CBGAEAPEBG@Z @ 0x1802DB608 (--$TraceDbgMsg@AEAY0CD@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CD@$$CBGAEAPEBG@Z.c)
 */

__int64 __fastcall GetHMONITORFromDeviceId(const unsigned __int16 *a1, HMONITOR *a2)
{
  __int64 v4; // rcx
  const char *v5; // r9
  LPARAM dwData; // [rsp+20h] [rbp-18h] BYREF
  HMONITOR v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[35],unsigned short const * &>((__int64)a1, &v10);
  dwData = (LPARAM)a1;
  v8 = 0LL;
  if ( !EnumDisplayMonitors(0LL, 0LL, MonitorCallback, (LPARAM)&dwData) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x39,
             (__int64)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
             v5);
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[33],unsigned short const * &>(v4, &v10);
  if ( v8 )
  {
    *a2 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
