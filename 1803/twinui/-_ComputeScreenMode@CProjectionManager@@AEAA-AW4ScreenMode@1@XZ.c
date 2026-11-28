/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802D8834
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1802D5FB0 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1802DA60C (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAI@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAI@Z @ 0x1802D2BB0 (--$TraceDbgMsg@AEAY0DM@$$CBGAEAI@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAI@Z.c)
 *     ??$TraceDbgMsg@AEAY0EC@$$CBGAEBW4DISPLAYCONFIG_TOPOLOGY_ID@@@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBGAEBW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1802D2E50 (--$TraceDbgMsg@AEAY0EC@$$CBGAEBW4DISPLAYCONFIG_TOPOLOGY_ID@@@ProjectionManagerTelemetry@@SAXAEAY.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1803C9954 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 */

__int64 __fastcall CProjectionManager::_ComputeScreenMode(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // edi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 272);
  v2 = 1;
  v7 = 1;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 32LL))(v1, &v7);
  if ( v7 <= 1 )
  {
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    v4 = DisplayProjectionMode;
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[66],enum DISPLAYCONFIG_TOPOLOGY_ID const &>(
      v5,
      (unsigned int *)&DisplayProjectionMode);
    if ( v4 == 2 )
      return 2;
  }
  else
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],unsigned int &>(v3, &v7);
    return 3;
  }
  return v2;
}
