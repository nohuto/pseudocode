/*
 * XREFs of ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x180386AA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180346AF0 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803479B8 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180349C18 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18036E82C (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ?StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x180383E58 (-StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 *     ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180383F24 (-Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePickerController::v_PerformPostPickerTasks(
        CFilePickerController *this,
        PICKER_RESULTS *pResults,
        bool a3)
{
  bool v5; // r8
  FilePickerTelemetryDesktop::PerformPostPickerTasks postPickerTasksTelemetry; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &postPickerTasksTelemetry,
    "PerformPostPickerTasks",
    a3);
  postPickerTasksTelemetry.__vftable = (FilePickerTelemetryDesktop::PerformPostPickerTasks_vtbl *)FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  FilePickerTelemetryDesktop::PerformPostPickerTasks::StartActivity(&postPickerTasksTelemetry);
  CPickerController::_PerformPostPickerTasks((CPickerController *)this, pResults, v5);
  IUnknown_SetSite(*(IUnknown **)&this->_iCurrentItem, 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->_iCurrentItem + 208LL))(
    *(_QWORD *)&this->_iCurrentItem,
    0LL);
  FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
    &postPickerTasksTelemetry,
    (*((_DWORD *)this->_pickerStatePersistence._spszAppId._psz + 3) & 2) != 0,
    pResults->cCallbacks,
    *(_DWORD *)this->_pickerStatePersistence._spszAppId._psz);
  postPickerTasksTelemetry.__vftable = (FilePickerTelemetryDesktop::PerformPostPickerTasks_vtbl *)FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&postPickerTasksTelemetry);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(&postPickerTasksTelemetry);
}
