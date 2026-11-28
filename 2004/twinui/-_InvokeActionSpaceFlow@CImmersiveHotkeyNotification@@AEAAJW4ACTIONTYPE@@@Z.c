/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180239168
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18023940C (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3bb4412337b9c5932e4a1cf10e030fd5___ @ 0x1802379AC (Windows--Internal--ComTaskPool--QueueTask__lambda_3bb4412337b9c5932e4a1cf10e030fd5___.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180238D38 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(CImmersiveHotkeyNotification *a1, int a2)
{
  int MonitorForHotkeyNotification; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // [rsp+28h] [rbp-18h] BYREF
  HWND v11; // [rsp+30h] [rbp-10h]
  struct IImmersiveMonitor *v12; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IImmersiveMonitor *v14; // [rsp+60h] [rbp+20h] BYREF
  HWND v15; // [rsp+68h] [rbp+28h] BYREF

  if ( a2 == 1 )
    return 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(a1, &v14, &v15);
  v6 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification < 0 )
  {
    v7 = (unsigned int)MonitorForHotkeyNotification;
    v8 = 909LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  v10 = a2;
  v11 = v15;
  v12 = v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_3bb4412337b9c5932e4a1cf10e030fd5___(v9, (__int64)&v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 930LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v6;
}
