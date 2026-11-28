/*
 * XREFs of ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F078
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18035E388 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F4BC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 */

__int64 __fastcall CProjectionManager::_MoveToNextMonitor(
        CProjectionManager *this,
        IImmersiveApplication *pView,
        IImmersiveMonitor *pSourceMonitor,
        bool fullScreen)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  unsigned __int64 v12; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v13; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v14; // rcx
  ProjectionManagerTelemetry *v15; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spDestMonitor; // [rsp+50h] [rbp+8h] BYREF

  ptr = this->_spMonitorMgr.ptr_;
  spDestMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDestMonitor);
  v9 = ptr->GetNextImmersiveMonitor(ptr, IMMD_NEXT, pSourceMonitor, &spDestMonitor.ptr_);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1497;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v9);
    goto LABEL_9;
  }
  v9 = CProjectionManager::_SwitchAppToThisMonitor(this, pView, spDestMonitor.ptr_, fullScreen);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1498;
    goto LABEL_5;
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v13, v12) )
  {
    v15 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v14,
            (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v15, L"placing projected view on second screen");
  }
  v10 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDestMonitor);
  return v10;
}
