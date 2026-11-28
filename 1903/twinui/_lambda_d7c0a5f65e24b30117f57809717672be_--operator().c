/*
 * XREFs of _lambda_d7c0a5f65e24b30117f57809717672be_::operator() @ 0x180359C00
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18035974C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18035F208 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 */

__int64 __fastcall lambda_d7c0a5f65e24b30117f57809717672be_::operator()(__int64 a1, unsigned __int64 a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
    return 0LL;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
    (wchar_t *)L"CProjectionManager::_DoStartProjecting() Cleanup after errors ...",
    a2);
  v3 = CProjectionManager::_RestoreViewPosition(
         *(CProjectionManager **)(a1 + 8),
         **(IImmersiveApplication ***)a1,
         **(IProjectionContext ***)(a1 + 16));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x3DCu, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v3);
  return v4;
}
