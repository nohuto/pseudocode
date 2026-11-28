/*
 * XREFs of ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802BC990
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802B4990 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x1800110BC (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001CCF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18001CCF0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802B2940 (shell--TaskScheduler--AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCB2C (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCBBC (-_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BD2A4 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureMenu(CLauncherTipContextMenu *this, tagPOINT *pptLocation)
{
  int v3; // ebx
  shell::TaskScheduler scheduler; // [rsp+38h] [rbp-30h] BYREF

  if ( this->_fAreCommandsPopulated )
    goto LABEL_16;
  if ( this->_fCommandPopulationInProgress )
    return (unsigned int)-2147483638;
  v3 = CLauncherTipContextMenu::_EnsureScheduler(this);
  if ( v3 >= 0 )
  {
    shell::TaskScheduler::TaskScheduler(
      &scheduler,
      this->_spScheduler.ptr_,
      &TOID_LAUNCHERTIPCONTEXTMENU_POPULATECOMMANDS);
    EnterCriticalSection(&this->_csEnumeration);
    if ( this->_fCommandPopulationInProgress )
    {
      v3 = -2147483638;
    }
    else if ( !this->_fAreCommandsPopulated )
    {
      v3 = CLauncherTipContextMenu::_EnsureWindow(this);
      if ( v3 >= 0 )
      {
        this->_fCommandPopulationInProgress = 1;
        _InterlockedIncrement(&this->refcount_);
        _InterlockedIncrement(&this->refcount_);
        v3 = shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___((const CLauncherTipContextMenu::_EnsureMenu::__l23::<lambda_9bfc867a9c7100a4740d0e4b48179e18> *)&scheduler);
        if ( this )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification> *)this);
        if ( v3 < 0 )
          this->_fCommandPopulationInProgress = 0;
        else
          v3 = -2147483638;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification> *)this);
      }
    }
    LeaveCriticalSection(&this->_csEnumeration);
    scheduler._pScheduler->Release(scheduler._pScheduler);
    if ( v3 >= 0 )
    {
LABEL_16:
      v3 = CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(this);
      if ( v3 >= 0 )
        return this->_hMenu == 0LL ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v3;
}
