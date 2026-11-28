/*
 * XREFs of ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x18035CFF8
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035E08C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18043EC40 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 */

__int64 __fastcall CProjectionManager::_DisconnectDisplayIfNeeded(
        CProjectionManager *this,
        IProjectionContext *pProjectionContext)
{
  const wchar_t *v3; // rbx
  unsigned __int64 v4; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v5; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v6; // rcx
  ProjectionManagerTelemetry *v7; // rax
  HWND v8; // rax
  DWORD WindowThreadProcessId; // ebx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  HRESULT v12; // eax
  unsigned int v13; // ebx
  const wchar_t *szAEPDeviceId; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = pProjectionContext->GetDisconnectOnStop(pProjectionContext);
  szAEPDeviceId = v3;
  if ( ProjectionManagerTelemetry::IsEnabled(v5, v4) )
  {
    v7 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v6,
           (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v7,
      L"CProjectionManager::_DisconnectDisplayIfNeeded DisconnectOnStop:%ls",
      v3);
  }
  if ( !v3 )
    return 0LL;
  v8 = pProjectionContext->GetAnchorHWND(pProjectionContext);
  WindowThreadProcessId = GetWindowThreadProcessId(v8, 0LL);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &szAEPDeviceId, v10);
  v12 = DisconnectDisplay(*(HSTRING__ **)(v11 + 24), WindowThreadProcessId);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x6A2u,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v12);
  return v13;
}
