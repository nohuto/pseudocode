/*
 * XREFs of ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180276974
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F5BC (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  IUnknown **GITSitePtr; // rax
  int Service; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler> spVirtualDesktopHotkeyHandler; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+48h] [rbp+20h] BYREF

  spVirtualDesktopHotkeyHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&spVirtualDesktopHotkeyHandler);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::FtmBase **)&result);
  Service = IUnknown_QueryService(
              *GITSitePtr,
              (const GUID *const)&SID_VirtualDesktopHotkeyHandler,
              &GUID_1a5fca39_f9fc_48e2_9a70_3cb48eb23175,
              (void **)&spVirtualDesktopHotkeyHandler.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service >= 0 )
  {
    v6 = spVirtualDesktopHotkeyHandler.ptr_->HandleHotkey(spVirtualDesktopHotkeyHandler.ptr_, ihkid);
    Service = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x391u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x390u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&spVirtualDesktopHotkeyHandler);
  return (unsigned int)Service;
}
