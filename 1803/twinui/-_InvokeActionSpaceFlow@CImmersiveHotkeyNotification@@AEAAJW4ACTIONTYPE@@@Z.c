/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1801D0D24
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1801D0F10 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___ @ 0x1801CF500 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x1801D09D8 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(CImmersiveHotkeyNotification *a1, int a2)
{
  int MonitorForHotkeyNotification; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  HWND v11; // [rsp+28h] [rbp-18h]
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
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
    v8 = 932LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  v11 = v15;
  v12[0] = (__int64)v14;
  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___(v9, (__int64)&v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 953LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v6;
}
