/*
 * XREFs of ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18035F418
 * Callers:
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F4BC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_ShowFullScreenView(
        CProjectionManager *this,
        IApplicationView *pView,
        IImmersiveMonitor *pMonitor)
{
  int Service; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFullScreenPositioner> spFullScreenPositioner; // [rsp+30h] [rbp+8h] BYREF

  spFullScreenPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenPositioner);
  Service = IUnknown_QueryService(
              pMonitor,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              (void **)&spFullScreenPositioner.ptr_);
  v6 = Service;
  if ( Service >= 0 )
  {
    Service = spFullScreenPositioner.ptr_->ShowFullScreenView(spFullScreenPositioner.ptr_, pView);
    v6 = Service;
    if ( Service >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1712;
  }
  else
  {
    v7 = 1710;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    Service);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenPositioner);
  return v6;
}
