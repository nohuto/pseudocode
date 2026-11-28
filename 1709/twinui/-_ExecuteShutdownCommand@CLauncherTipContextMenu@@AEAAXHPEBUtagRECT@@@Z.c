/*
 * XREFs of ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802CB19C
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802C3580 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C1F20 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802C2120 (--1-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     AdjustShutdownChoiceBasedOnModifierKeys @ 0x1802C26E0 (AdjustShutdownChoiceBasedOnModifierKeys.c)
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C27D8 (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXXZ @ 0x1802C3A5C (-StartActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXI@Z @ 0x1802C3E88 (-Stop@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXI@Z.c)
 *     ?get@?$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QEAAPEAVTwinUISwitcherLogging@@P6AXXZ@Z @ 0x1802CB668 (-get@-$static_lazy@VTwinUISwitcherLogging@@@details@wil@@QEAAPEAVTwinUISwitcherLogging@@P6AXXZ@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteShutdownCommand(
        CLauncherTipContextMenu *this,
        int iCommandIndex,
        const tagRECT *prcDockTo)
{
  __int64 v3; // rbx
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand> *ptr; // rbx
  wil::details::static_lazy<TwinUISwitcherLogging> *v7; // rcx
  __int64 v8; // rdi
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v10; // rcx
  Microsoft::WRL::ComPtr<IShutdownFlyoutUIEntryPoint> spSQM; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShutdownFlyout> spShutdownFlyout; // [rsp+38h] [rbp-C8h] BYREF
  CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand executeShutdownCommandActivity; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+180h] [rbp+80h] BYREF

  v3 = iCommandIndex;
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &executeShutdownCommandActivity,
    "LauncherTipContextMenuExecuteShutdownCommand",
    (bool)prcDockTo);
  executeShutdownCommandActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand_vtbl *)CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand::StartActivity(&executeShutdownCommandActivity);
  ptr = this->_rgShutdownCommands._parray[v3].ptr_;
  spSQM.ptr_ = (IShutdownFlyoutUIEntryPoint *)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSQM);
  LODWORD(v8) = ptr->choice;
  if ( (_DWORD)v8 == 1 )
  {
    m_providerHandle = wil::details::static_lazy<TwinUISwitcherLogging>::get(
                         v7,
                         lambda_297a286f831baa642edc8499ff4b3ff7_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(v10, (char *)&TlgEvent_59._TlgChannel, 0LL, 0LL, 2u, _TlgData);
    LogoffWindowsDialog(0LL);
  }
  else
  {
    spShutdownFlyout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShutdownFlyout);
    if ( CoCreateInstance(
           &CLSID_AuthUIShutdownFlyout,
           0LL,
           1u,
           &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b,
           (LPVOID *)&spShutdownFlyout.ptr_) >= 0 )
    {
      spSQM.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSQM);
      if ( spShutdownFlyout.ptr_->QueryInterface(
             spShutdownFlyout.ptr_,
             &GUID_a8e1f9a8_d7f2_452d_a107_753fa8a4eab8,
             (void **)&spSQM) >= 0 )
        spSQM.ptr_->SetUIEntryPointID(spSQM.ptr_, PMEPID_WINX);
      v8 = (unsigned int)AdjustShutdownChoiceBasedOnModifierKeys(v8);
      spShutdownFlyout.ptr_->ExecuteShutdownAndPromptIfNecessaryModal(spShutdownFlyout.ptr_, v8, this->_hwnd, prcDockTo);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSQM);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShutdownFlyout);
  }
  CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand::Stop(&executeShutdownCommandActivity, v8);
  ptr->Release(ptr);
  executeShutdownCommandActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand_vtbl *)CLauncherTelemetry::LauncherTipContextMenuExecuteShutdownCommand::`vftable';
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&executeShutdownCommandActivity);
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(&executeShutdownCommandActivity);
}
