/*
 * XREFs of ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180265104
 * Callers:
 *     ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18004C110 (-ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_.c)
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18004C1B0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ @ 0x18015DDB8 (-SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ.c)
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18026472C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?ControlLost@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x1802647A0 (-ControlLost@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnkno.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180264840 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleRecoveryForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180264B10 (-HandleRecoveryForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z @ 0x1802648D0 (-FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z.c)
 *     ?PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180264E90 (-PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 */

__int64 __fastcall FullScreenPositioner::SetVisibleView(FullScreenPositioner *this, IApplicationView *view)
{
  bool v2; // zf
  Microsoft::WRL::ComPtr<IApplicationView> *p_m_currentView; // r14
  IApplicationView *ptr; // rdx
  char v7; // si
  char v8; // bp
  HRESULT v9; // eax
  IShellRotationManager_vtbl *v10; // rax
  void (*EnableAutoRotationPreferences)(void); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = view == 0LL;
  p_m_currentView = &this->m_currentView;
  ptr = this->m_currentView.ptr_;
  v7 = !v2;
  v8 = ptr != 0LL;
  if ( view != ptr )
  {
    v9 = FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent(this, ptr, view);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x290u, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v9);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(p_m_currentView, (IAppLayoutItem *)view);
  if ( v7 != v8 )
  {
    v10 = this->m_rotationManager.ptr_->__vftable;
    if ( view )
      EnableAutoRotationPreferences = (void (*)(void))v10->EnableAutoRotationPreferences;
    else
      EnableAutoRotationPreferences = (void (*)(void))v10->DisableAutoRotationPreferences;
    EnableAutoRotationPreferences();
    FullScreenPositioner::FullScreenVisibilityChangedEvent(this, v7);
  }
  return 0LL;
}
