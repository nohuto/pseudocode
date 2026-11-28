/*
 * XREFs of ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18035E9C4
 * Callers:
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18035F208 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x18035EB64 (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CProjectionManager::_ExitFullScreen(CProjectionManager *this, IImmersiveApplication *pApp)
{
  CProjectionManager *v3; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  unsigned __int64 v7; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v8; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v9; // rcx
  ProjectionManagerTelemetry *v10; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  CProjectionManager *fullScreen; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> fullScreenManager; // [rsp+40h] [rbp+18h] BYREF

  fullScreen = this;
  fullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fullScreenManager);
  v4 = CProjectionManager::_GetFullScreenManager(v3, pApp, &fullScreenManager.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1654;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v4);
    goto LABEL_12;
  }
  v4 = fullScreenManager.ptr_->IsFullScreen(fullScreenManager.ptr_, pApp, (int *)&fullScreen);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1657;
    goto LABEL_8;
  }
  if ( (_DWORD)fullScreen )
  {
    v4 = fullScreenManager.ptr_->ExitFullScreen(fullScreenManager.ptr_, pApp, FSEXR_API);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1660;
      goto LABEL_8;
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v8, v7) )
  {
    v10 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v9,
            (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v10, L"CProjectionManager::_ExitFullScreen returned S_OK");
  }
  v5 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fullScreenManager);
  return v5;
}
