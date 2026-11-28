/*
 * XREFs of ??$TraceDbgMsg@AEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelemetry@@SAXAEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802D27B0
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802D5000 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180007128 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180007174 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?Create@ProjectionManagerTelemetry@@IEAAXXZ @ 0x1802D4EA8 (-Create@ProjectionManagerTelemetry@@IEAAXXZ.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[46],enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
        __int64 a1,
        unsigned int *a2)
{
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  if ( ProjectionManagerTelemetry::IsEnabled(a1) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context) )
    {
      if ( (_DWORD)fPending )
      {
        Context = qword_18055ABD0;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055ABD0);
        qword_18055ABD0[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::Create((ProjectionManagerTelemetry *)qword_18055ABD0);
        InitOnceComplete(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 0, qword_18055ABD0);
      }
    }
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)Context,
      L"CProjectionManager::DisplaySettingsChange(%d)",
      *a2);
  }
}
