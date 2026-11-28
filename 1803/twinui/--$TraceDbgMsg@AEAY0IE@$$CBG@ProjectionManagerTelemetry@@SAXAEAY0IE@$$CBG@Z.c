/*
 * XREFs of ??$TraceDbgMsg@AEAY0IE@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0IE@$$CBG@Z @ 0x1802D42E4
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802D8F24 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180007128 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180007174 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?Create@ProjectionManagerTelemetry@@IEAAXXZ @ 0x1802D4EA8 (-Create@ProjectionManagerTelemetry@@IEAAXXZ.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[132]>(__int64 a1)
{
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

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
      L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmersi"
       "veMonitor) found!");
  }
}
