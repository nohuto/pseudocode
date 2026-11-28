/*
 * XREFs of ??$TraceDbgMsg@AEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBGAEAPEAUIAsyncCallback@@AEAJ@Z @ 0x1802D36DC
 * Callers:
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1802DB3F0 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180007128 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180007174 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?Create@ProjectionManagerTelemetry@@IEAAXXZ @ 0x1802D4EA8 (-Create@ProjectionManagerTelemetry@@IEAAXXZ.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[83],IAsyncCallback * &,long &>(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+20h] BYREF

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
      L"CProjectionManager::_s_NotifyCallback - calling Invoke on 0x%p with hrInvoke: 0x%x",
      *a2,
      *a3);
  }
}
