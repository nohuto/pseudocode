/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180260584
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18026083C (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___ @ 0x1800BBEDC (Windows--Internal--ComTaskPool--QueueTask__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___.c)
 *     ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1800BBF68 (--1DragDropOperationInfo@DragViewTracker@@QEAA@XZ.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180260144 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(
        CImmersiveHotkeyNotification *this,
        ACTIONTYPE actionType)
{
  int MonitorForHotkeyNotification; // eax
  int v6; // ebx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  ACTIONTYPE apartment; // [rsp+28h] [rbp-18h] BYREF
  HWND__ *apartment_8; // [rsp+30h] [rbp-10h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > apartment_16; // [rsp+38h] [rbp-8h] BYREF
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
  if ( MonitorForHotkeyNotification < 0 )
  {
    v7 = MonitorForHotkeyNotification;
    v8 = 908;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v7);
    goto LABEL_8;
  }
  apartment = actionType;
  apartment_8 = hwndSource;
  apartment_16.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)monitor.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&apartment_16);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8___(
         v9,
         (CImmersiveHotkeyNotification::_InvokeActionSpaceFlow::__l2::<lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8> *)&apartment);
  DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo((DragViewTracker::DragDropOperationInfo *)&apartment);
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 929;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return (unsigned int)v6;
}
