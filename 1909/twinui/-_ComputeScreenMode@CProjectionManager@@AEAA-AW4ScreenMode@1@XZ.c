/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180082178
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180082070 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18035E2B8 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000747C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003C560 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003C584 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1800821E4 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_ComputeScreenMode(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rcx
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rcx
  ProjectionManagerTelemetry *v9; // rax
  ProjectionManagerTelemetry *v10; // rax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 272);
  v2 = 1;
  v11 = 1;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 32LL))(v1, &v11);
  if ( v11 > 1 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v3) )
    {
      v9 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                           v8,
                                           (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v9, L"CProjectionManager::_ComputeScreenMode - monitor count = %d", v11);
    }
    return 3;
  }
  else
  {
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    if ( ProjectionManagerTelemetry::IsEnabled(v5) )
    {
      v10 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v6,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v10,
        L"CProjectionManager::_ComputeScreenMode - current screen mode = %d",
        (unsigned int)DisplayProjectionMode);
    }
    if ( DisplayProjectionMode == DISPLAYCONFIG_TOPOLOGY_CLONE )
      return 2;
  }
  return v2;
}
