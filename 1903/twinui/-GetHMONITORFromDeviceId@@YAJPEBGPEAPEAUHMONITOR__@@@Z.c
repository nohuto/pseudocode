/*
 * XREFs of ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x180360020
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetHMONITORFromDeviceId(wchar_t *pszInstanceId, HMONITOR__ **phMonitor)
{
  wil::details::static_lazy<ProjectionManagerTelemetry> *v4; // rcx
  ProjectionManagerTelemetry *v5; // rax
  unsigned __int64 v6; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v7; // rcx
  const char *v8; // r9
  wil::details::static_lazy<ProjectionManagerTelemetry> *v10; // rcx
  ProjectionManagerTelemetry *v11; // rax
  SearchContext searchContext; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( ProjectionManagerTelemetry::IsEnabled(
         (wil::details::static_lazy<ProjectionManagerTelemetry> *)pszInstanceId,
         (unsigned __int64)phMonitor) )
  {
    v5 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v4,
           (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v5, L"GetHMONITORFromDeviceId(%ls) begin", pszInstanceId);
  }
  searchContext.hMonitor = 0LL;
  searchContext.pwszInstanceId = pszInstanceId;
  if ( !EnumDisplayMonitors(0LL, 0LL, MonitorCallback, (LPARAM)&searchContext) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x39u,
             "shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
             v8);
  if ( ProjectionManagerTelemetry::IsEnabled(v7, v6) )
  {
    v11 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v10,
            (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v11, L"GetHMONITORFromDeviceId(%ls) end", pszInstanceId);
  }
  if ( searchContext.hMonitor )
  {
    *phMonitor = searchContext.hMonitor;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x41u,
      "shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
