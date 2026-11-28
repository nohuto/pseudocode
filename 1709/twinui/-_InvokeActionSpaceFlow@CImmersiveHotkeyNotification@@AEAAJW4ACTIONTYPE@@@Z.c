/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180270670
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18027086C (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da15e453ee27d4f22355dce8b1bdd418___ @ 0x18026F3AC (Windows--Internal--ComTaskPool--QueueTask__lambda_da15e453ee27d4f22355dce8b1bdd418___.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180270330 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(
        CImmersiveHotkeyNotification *this,
        ACTIONTYPE actionType)
{
  HRESULT MonitorForHotkeyNotification; // eax
  HRESULT v6; // ebx
  Windows::Internal::TaskApartment v7; // ecx
  CImmersiveHotkeyNotification::_InvokeActionSpaceFlow::__l2::<lambda_da15e453ee27d4f22355dce8b1bdd418> apartment; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+60h] [rbp+20h] BYREF
  HWND__ *hwndSource; // [rsp+68h] [rbp+28h] BYREF

  if ( actionType == AT_Share )
    return 0LL;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                   this,
                                   &monitor.ptr_,
                                   &hwndSource);
  v6 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification >= 0 )
  {
    apartment.hwndSource = hwndSource;
    apartment.monitor = monitor;
    apartment.actionType = actionType;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.monitor);
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_da15e453ee27d4f22355dce8b1bdd418___(v7, &apartment);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&apartment.monitor);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x345u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x330u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      MonitorForHotkeyNotification);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return (unsigned int)v6;
}
