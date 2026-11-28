/*
 * XREFs of ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180190E54
 * Callers:
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801902E4 (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CAppTransitionTargetManager_CreateInstance @ 0x180193B6C (CAppTransitionTargetManager_CreateInstance.c)
 */

__int64 __fastcall CAppTransitionManager::_SwitchToMonitor(
        CAppTransitionManager *this,
        IVirtualDesktopWindowMoveManager *pMonitor)
{
  Microsoft::WRL::ComPtr<IAppTransitionTargetManager> *p_spAppTaggingManager; // rbx
  const _GUID *v5; // rdx
  HRESULT Instance; // eax
  HRESULT v7; // ebx
  IImmersiveMonitor *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fEqual; // [rsp+30h] [rbp+8h] BYREF

  p_spAppTaggingManager = &this->_spAppTaggingManager;
  if ( this->_spAppTaggingManager.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAppTaggingManager),
        Instance = CAppTransitionTargetManager_CreateInstance(this, v5, (void **)&p_spAppTaggingManager->ptr_),
        v7 = Instance,
        Instance >= 0) )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x373u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      Instance);
  }
  if ( v7 >= 0 )
  {
    fEqual = 0;
    ptr = this->_spCurrentMonitor.ptr_;
    if ( !ptr || ptr->IsEqual(ptr, (IImmersiveMonitor *)pMonitor, &fEqual) >= 0 && !fEqual )
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spCurrentMonitor,
        pMonitor);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x189u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v7);
    return (unsigned int)v7;
  }
}
