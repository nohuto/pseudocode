/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802D5000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelemetry@@SAXAEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802D27B0 (--$TraceDbgMsg@AEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelem.c)
 *     ??$TraceDbgMsg@AEAY0EJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EJ@$$CBG@Z @ 0x1802D31A8 (--$TraceDbgMsg@AEAY0EJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EJ@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FJ@$$CBG@Z @ 0x1802D3A40 (--$TraceDbgMsg@AEAY0FJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FJ@$$CBG@Z.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1802D54C4 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1802D6104 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1802DA60C (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, unsigned int a3)
{
  char v3; // di
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  struct IImmersiveApplication *i; // [rsp+58h] [rbp+20h] BYREF

  v10 = a3;
  v3 = a3;
  if ( *(_DWORD *)(a1 + 120) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[46],enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
      a1,
      &v10);
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)(a1 - 144));
    if ( (v3 & 0x20) != 0
      && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9) >= 0
      && !v9 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[73]>(v6);
      for ( i = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, _QWORD))(**(_QWORD **)(a1 + 136) + 56LL))(
              *(_QWORD *)(a1 + 136),
              i,
              0LL) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&i);
        if ( (int)CProjectingAppList::FindProjectedViewOnMonitor((CProjectingAppList *)(a1 + 56), a2, &i) < 0 )
          break;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[89]>(v7);
        CProjectingAppList::Remove((CProjectingAppList *)(a1 + 56), i);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&i);
    }
  }
  return 0LL;
}
