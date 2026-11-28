/*
 * XREFs of ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D7B44
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800567C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x1801D09D8 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu(CImmersiveHotkeyNotification *this)
{
  int MonitorForHotkeyNotification; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp+18h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                   this,
                                   (struct IImmersiveMonitor **)&punk,
                                   0LL);
  v3 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(punk, &IID_ILauncherTipContextMenu, &GUID_b8c1db5f_cbb3_48bc_afd9_ce6b880c79ed, &ppvOut);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL);
      v3 = v4;
      if ( v4 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_9;
      }
      v5 = 1022LL;
    }
    else
    {
      v5 = 1021LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1018LL,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)MonitorForHotkeyNotification);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
  return v3;
}
