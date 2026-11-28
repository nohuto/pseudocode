/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180359FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18035A588 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x18035B0B0 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18035F158 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DisplaySettingsChange(
        CProjectionManager *this,
        IImmersiveMonitor *pMonitor,
        unsigned int changeFlags)
{
  wil::details::static_lazy<ProjectionManagerTelemetry> *v6; // rcx
  ProjectionManagerTelemetry *v7; // rax
  unsigned __int64 v8; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v9; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v10; // rcx
  ProjectionManagerTelemetry *v11; // rax
  unsigned __int64 v12; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v13; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v14; // rcx
  ProjectionManagerTelemetry *v15; // rax
  int fConnected; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+48h] [rbp+20h] BYREF

  if ( LODWORD(this->_rgPublish._celemCapacity) )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(
           (wil::details::static_lazy<ProjectionManagerTelemetry> *)this,
           (unsigned __int64)pMonitor) )
    {
      v7 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
             v6,
             (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v7, L"CProjectionManager::DisplaySettingsChange(%d)", changeFlags);
    }
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 144));
    if ( (changeFlags & 0x20) != 0 && pMonitor->IsConnected(pMonitor, &fConnected) >= 0 && !fConnected )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v9, v8) )
      {
        v11 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v10,
                (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v11,
          L"CProjectionManager::DisplaySettingsChange - single monitor disconnected.");
      }
      for ( spProjectedView.ptr_ = 0LL;
            ;
            (*((void (__fastcall **)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >_vtbl *, IImmersiveApplication *, _QWORD))this->QueryInterface
             + 7))(
              this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::IProjectionManager::IUnknown::__vftable,
              spProjectedView.ptr_,
              0LL) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
        if ( CProjectingAppList::FindProjectedViewOnMonitor(
               (CProjectingAppList *)&this->_dwGITCookie,
               pMonitor,
               &spProjectedView.ptr_) < 0 )
          break;
        if ( ProjectionManagerTelemetry::IsEnabled(v13, v12) )
        {
          v15 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v14,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v15,
            L"CProjectionManager::DisplaySettingsChange - close projected view on disconnected monitor");
        }
        CProjectingAppList::Remove((CProjectingAppList *)&this->_dwGITCookie, spProjectedView.ptr_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
    }
  }
  return 0LL;
}
