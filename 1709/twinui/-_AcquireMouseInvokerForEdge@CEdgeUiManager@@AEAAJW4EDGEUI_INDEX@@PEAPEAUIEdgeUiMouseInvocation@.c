/*
 * XREFs of ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800171C8
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180016B80 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180233620 (-MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1802336D0 (-MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x180018FC0 (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireMouseInvokerForEdge(
        CEdgeUiManager *this,
        EDGEUI_INDEX edgeIndex,
        IEdgeUiMouseInvocation **ppInvoker)
{
  __int64 v4; // rbx
  _DWORD *v6; // rdx
  EdgeTelemetry *v7; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v9; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+68h] [rbp+38h] BYREF
  LPVOID Context; // [rsp+70h] [rbp+40h] BYREF

  *ppInvoker = 0LL;
  v4 = edgeIndex;
  InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v9.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180635E80;
    qword_180635E80 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    v9.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v9);
  }
  v6 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v6 && *v6 )
  {
    InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v9.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180635E80;
      qword_180635E80 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
      v9.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v9);
    }
    EdgeTelemetry::EdgeUiInvoked_(v7, v4, 1u);
  }
  return CEdgeUiManager::_AcquireInvokerForComponent(
           this,
           s_rgComponentMapForMouse[v4],
           &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
           (void **)ppInvoker);
}
