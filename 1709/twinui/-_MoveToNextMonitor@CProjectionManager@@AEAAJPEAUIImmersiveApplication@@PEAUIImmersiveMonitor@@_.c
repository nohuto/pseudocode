/*
 * XREFs of ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180392888
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180391160 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180391CA8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0CI@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CI@$$CBG@Z @ 0x18038AE84 (--$TraceDbgMsg@AEAY0CI@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0CI@$$CBG@Z.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180392C60 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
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
  const unsigned __int16 *v12; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spDestMonitor; // [rsp+50h] [rbp+8h] BYREF

  ptr = this->_spMonitorMgr.ptr_;
  spDestMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDestMonitor);
  v9 = ptr->GetNextImmersiveMonitor(ptr, IMMD_NEXT, pSourceMonitor, &spDestMonitor.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = CProjectionManager::_SwitchAppToThisMonitor(this, pView, spDestMonitor.ptr_, fullScreen);
    v10 = v9;
    if ( v9 >= 0 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[40]>((const unsigned __int16 (*)[40])v12);
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 1498;
  }
  else
  {
    v11 = 1497;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v9);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDestMonitor);
  return v10;
}
