/*
 * XREFs of ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802681BC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180260144 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu(CImmersiveHotkeyNotification *this)
{
  HRESULT MonitorForHotkeyNotification; // eax
  unsigned int v3; // ebx
  int Service; // eax
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ILauncherTipContextMenu> spLauncherTip; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+50h] [rbp+18h] BYREF

  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                   this,
                                   &spMonitor.ptr_,
                                   0LL);
  v3 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification >= 0 )
  {
    spLauncherTip.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLauncherTip);
    Service = IUnknown_QueryService(
                spMonitor.ptr_,
                &IID_ILauncherTipContextMenu,
                &GUID_b8c1db5f_cbb3_48bc_afd9_ce6b880c79ed,
                (void **)&spLauncherTip.ptr_);
    v3 = Service;
    if ( Service >= 0 )
    {
      Service = spLauncherTip.ptr_->ShowLauncherTipContextMenu(spLauncherTip.ptr_, 0LL);
      v3 = Service;
      if ( Service >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLauncherTip);
        goto LABEL_9;
      }
      v5 = 998;
    }
    else
    {
      v5 = 997;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3E2u,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    MonitorForHotkeyNotification);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return v3;
}
