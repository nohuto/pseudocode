/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x1800128D0
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180027240 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011840 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180012500 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1800126D4 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C0E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002C0E0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  __int64 v4; // rdi
  bool IsPointInWindow; // al
  bool v6; // bp
  int v7; // esi
  bool v8; // cl
  __int64 (__fastcall ***v9)(_QWORD, GUID *, CEdgeUiManager **); // rcx
  __int64 (__fastcall *v10)(_QWORD, GUID *, CEdgeUiManager **); // rax
  int v11; // eax
  struct IUnknown *v12; // rdx
  __int64 (__fastcall *v13)(CEdgeUiManager *, struct IUnknown *); // rax
  CEdgeUiManager *v14; // rcx
  __int64 v15; // rcx
  CEdgeUiManager *v17; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+50h] [rbp+18h] BYREF

  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v4 = a1 - 24;
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 24), Point);
    v6 = IsPointInWindow;
    v7 = a2 & 1;
    v8 = !v7 && IsPointInWindow;
    *(_BYTE *)(a1 + 126) = v8;
    if ( !v8 )
    {
      v17 = 0LL;
      v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CEdgeUiManager **))(a1 - 8);
      v10 = **v9;
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
                v9,
                &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &v17);
      else
        v11 = v10(v9, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v17);
      if ( v11 >= 0 )
      {
        v12 = (struct IUnknown *)(a1 & -(__int64)(a1 != 24));
        v13 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IUnknown *))(*(_QWORD *)v17 + 80LL);
        if ( v13 == CEdgeUiManager::InputObserveEnd )
          CEdgeUiManager::InputObserveEnd(v17, v12);
        else
          v13(v17, v12);
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)(a1 - 24), 0);
        if ( *(_QWORD *)(v4 + 168) )
        {
          KillTimer(*(HWND *)(v4 + 136), 1uLL);
          *(_QWORD *)(v4 + 168) = 0LL;
        }
      }
      v14 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(CEdgeUiManager *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    if ( !v7 || !v6 )
    {
      v15 = *(_QWORD *)(a1 + 80);
      if ( v15 )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  else if ( !*(_BYTE *)(a1 + 123) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 112) )
  {
    *(_BYTE *)(a1 + 123) = 1;
  }
  return 0LL;
}
