/*
 * XREFs of ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180267BD8
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260DAC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260EC8 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180260FC8 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180267014 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180193F60 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180260144 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x1804179D8 (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_PrepareToInvokeApp(
        CImmersiveHotkeyNotification *this,
        CExecuteItem *executeItem,
        const wchar_t *appParsingName)
{
  HRESULT v6; // ebx
  IShellItem *ptr; // rdi
  int v8; // eax
  HRESULT v9; // eax
  HRESULT MonitorForHotkeyNotification; // eax
  Microsoft::WRL::ComPtr<CLauncherUIMode> siteForExec; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+40h] [rbp-20h] BYREF
  HMONITOR__ *hmon[3]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  EC_HOST_UI_MODE v17; // [rsp+98h] [rbp+38h] BYREF

  hmon[1] = (HMONITOR__ *)-2LL;
  shellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
  v6 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         appParsingName,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&shellItem.ptr_);
  if ( v6 >= 0 )
  {
    ptr = shellItem.ptr_;
    SafeRelease<IShellItemArray>((IQueryAssociations **)&executeItem->_pItems);
    v8 = SHCreateShellItemArrayFromShellItem(
           ptr,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (void **)&executeItem->_pItems);
    v6 = v8;
    if ( v8 >= 0 )
    {
      executeItem->_invokeInfo.fMask |= 0x400u;
      siteForExec.ptr_ = 0LL;
      v17 = ECHUIM_SYSTEM_LAUNCHER;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&siteForExec);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
             &siteForExec.ptr_,
             &v17);
      v6 = v9;
      if ( v9 >= 0 )
      {
        siteForExec.ptr_->_monitorPref = AMP_SOURCE_MONITOR;
        siteForExec.ptr_->_placeModeOption = PMO_ALLOW;
        monitor.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
        MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                         this,
                                         &monitor.ptr_,
                                         0LL);
        v6 = MonitorForHotkeyNotification;
        if ( MonitorForHotkeyNotification >= 0 )
        {
          if ( monitor.ptr_->GetHandle(monitor.ptr_, hmon) >= 0 )
            CExecuteItem::SetInvokePointFromMonitor(executeItem, hmon[0]);
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x2F9u,
            "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            MonitorForHotkeyNotification);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x2F4u,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&siteForExec);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2F1u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
  return (unsigned int)v6;
}
