/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1800125EC
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180027FF0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180184F64 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011560 (-MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C0E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002C0E0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  HWND v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, CEdgeUiManager **); // rcx
  __int64 (__fastcall *v4)(_QWORD, GUID *, CEdgeUiManager **); // rax
  int v5; // eax
  struct IUnknown *v6; // rdx
  __int64 (__fastcall *v7)(CEdgeUiManager *, struct IUnknown *); // rax
  CEdgeUiManager *v8; // rcx
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-30h] BYREF
  int *v11; // [rsp+28h] [rbp-28h]
  int v12; // [rsp+30h] [rbp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+60h] [rbp+10h] BYREF
  CEdgeUiManager *v15; // [rsp+68h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 32) == 8 )
  {
    v9 = *((_QWORD *)this + 17);
    v11 = &v14;
    v14 = 1;
    v10 = 17;
    v12 = 4;
    SetWindowCompositionAttribute(v9, &v10);
  }
  if ( *((_QWORD *)this + 13) && !*((_QWORD *)this + 21) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 104);
  v2 = (HWND)*((_QWORD *)this + 17);
  *(_WORD *)((char *)this + 147) = 0;
  EventTrack.hwndTrack = v2;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  TrackMouseEvent(&EventTrack);
  v15 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, CEdgeUiManager **))*((_QWORD *)this + 2);
  v4 = **v3;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
    v5 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
           v3,
           &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
           &v15);
  else
    v5 = v4(v3, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v15);
  if ( v5 >= 0 )
  {
    v6 = (struct IUnknown *)((char *)this + 24);
    v7 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IUnknown *))(*(_QWORD *)v15 + 112LL);
    if ( v7 == CEdgeUiManager::MouseLeaveOnCornerOrEdge )
      CEdgeUiManager::MouseLeaveOnCornerOrEdge(v15, v6);
    else
      v7(v15, v6);
  }
  v8 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(CEdgeUiManager *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
