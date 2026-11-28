/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803392E0
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180339878 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x18033A378 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18033E1A8 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, unsigned int a3)
{
  __int64 v6; // rcx
  ProjectionManagerTelemetry *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  ProjectionManagerTelemetry *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  ProjectionManagerTelemetry *v13; // rax
  int v15; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveApplication *i; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 120) )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(a1) )
    {
      v7 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                           v6,
                                           (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v7, L"CProjectionManager::DisplaySettingsChange(%d)", a3);
    }
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)(a1 - 144));
    if ( (a3 & 0x20) != 0
      && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v15) >= 0
      && !v15 )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v8) )
      {
        v10 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v9,
                                              (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v10,
          L"CProjectionManager::DisplaySettingsChange - single monitor disconnected.");
      }
      for ( i = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, _QWORD))(**(_QWORD **)(a1 + 136) + 56LL))(
              *(_QWORD *)(a1 + 136),
              i,
              0LL) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&i);
        if ( (int)CProjectingAppList::FindProjectedViewOnMonitor((CProjectingAppList *)(a1 + 56), a2, &i) < 0 )
          break;
        if ( ProjectionManagerTelemetry::IsEnabled(v11) )
        {
          v13 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v12,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v13,
            L"CProjectionManager::DisplaySettingsChange - close projected view on disconnected monitor");
        }
        CProjectingAppList::Remove((CProjectingAppList *)(a1 + 56), i);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&i);
    }
  }
  return 0LL;
}
