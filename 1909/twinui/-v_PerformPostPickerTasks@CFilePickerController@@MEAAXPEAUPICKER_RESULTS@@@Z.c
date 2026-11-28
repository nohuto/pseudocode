/*
 * XREFs of ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x180353EA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180310D10 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180311D6C (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803142E0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18033A630 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 *     ?StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x180350B90 (-StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 *     ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180350C90 (-Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePickerController::v_PerformPostPickerTasks(CFilePickerController *this, struct PICKER_RESULTS *a2)
{
  _QWORD v4[40]; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v4,
    (__int64)"PerformPostPickerTasks");
  v4[0] = &FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  FilePickerTelemetryDesktop::PerformPostPickerTasks::StartActivity((FilePickerTelemetryDesktop::PerformPostPickerTasks *)v4);
  CPickerController::_PerformPostPickerTasks(this, a2);
  IUnknown_SetSite(*((IUnknown **)this + 135), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 135) + 208LL))(*((_QWORD *)this + 135), 0LL);
  FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
    (FilePickerTelemetryDesktop::PerformPostPickerTasks *)v4,
    (*(_DWORD *)(*((_QWORD *)this + 32) + 12LL) & 2) != 0,
    *((_DWORD *)a2 + 2),
    **((_DWORD **)this + 32));
  v4[0] = &FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v4);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v4);
}
