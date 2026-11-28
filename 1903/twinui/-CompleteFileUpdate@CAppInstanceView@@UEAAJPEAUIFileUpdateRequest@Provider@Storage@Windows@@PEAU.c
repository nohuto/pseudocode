/*
 * XREFs of ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x180314760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803119BC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180311C70 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180312CCC (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180315240 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x18031C534 (-StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031C748 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x18031D1E4 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     McTemplateU0tt @ 0x180320798 (McTemplateU0tt.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x1803209B4 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceView::CompleteFileUpdate(
        CAppInstanceView *this,
        Windows::Storage::Provider::IFileUpdateRequest *pRequest,
        IBindCtx *pbcUpdatedFile)
{
  HRESULT updated; // ebx
  const _EVENT_DESCRIPTOR *v7; // rdx
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  int ptr; // r8d
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::ComPtr<IShellItem> spsiWrappedUpdatedFile; // [rsp+28h] [rbp-E0h] BYREF
  IShellItem *fClientAllowsUX; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+38h] [rbp-D0h] BYREF
  void *status; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  IShellItem *v17; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Storage::Provider::IFileUpdateRequest *v18; // [rsp+58h] [rbp-B0h] BYREF
  FilePickerTelemetryDesktop::ShowPickerWindow telemetryCompleteFileUpdate; // [rsp+60h] [rbp-A8h] BYREF

  telemetryCompleteFileUpdate.__vftable = (FilePickerTelemetryDesktop::ShowPickerWindow_vtbl *)-2LL;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&telemetryCompleteFileUpdate.m_callbackHolder,
    "ShowPickerWindow",
    (bool)pbcUpdatedFile);
  telemetryCompleteFileUpdate.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  FilePickerTelemetryDesktop::ShowPickerWindow::StartActivity((FilePickerTelemetryDesktop::ShowPickerWindow *)&telemetryCompleteFileUpdate.m_callbackHolder);
  status = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&status);
  updated = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              &status);
  if ( updated < 0 )
    goto LABEL_25;
  LODWORD(spPicker.ptr_) = 0;
  if ( pRequest->get_Status(pRequest, (Windows::Storage::Provider::FileUpdateStatus *)&v16) >= 0
    && (_DWORD)v16 == 2
    && (*(int (__fastcall **)(void *, Microsoft::WRL::ComPtr<IFilePickerInternal> *))(*(_QWORD *)status + 96LL))(
         status,
         &spPicker) >= 0 )
  {
    ptr = (int)spPicker.ptr_;
    if ( LODWORD(spPicker.ptr_) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Picker_AppInstanceView_CompleteFileUpdate_UserInputNeeded,
          (const _GUID *)LODWORD(spPicker.ptr_));
      fClientAllowsUX = 0LL;
      updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                  (Microsoft::WRL::WeakRef *)&this->_hwndBridge,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink> >)&fClientAllowsUX);
      if ( updated >= 0 )
      {
        updated = ((__int64 (__fastcall *)(IShellItem *))fClientAllowsUX->GetAttributes)(fClientAllowsUX);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)status + 80LL))(status);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fClientAllowsUX);
      goto LABEL_25;
    }
  }
  else
  {
    ptr = (int)spPicker.ptr_;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0tt(v8, v7, ptr, pbcUpdatedFile != 0LL);
  fClientAllowsUX = 0LL;
  if ( pbcUpdatedFile )
  {
    spsiWrappedUpdatedFile.ptr_ = 0LL;
    updated = pRequest->get_ContentId(pRequest, (HSTRING__ **)&spsiWrappedUpdatedFile);
    if ( updated >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fClientAllowsUX);
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)spsiWrappedUpdatedFile.ptr_, 0LL);
      updated = CAppInstanceView::_CreateDelegateAppItem(
                  (CAppInstanceView *)((char *)this - 80),
                  StringRawBuffer,
                  pbcUpdatedFile,
                  &fClientAllowsUX);
    }
    if ( spsiWrappedUpdatedFile.ptr_ )
      WindowsDeleteString((HSTRING)spsiWrappedUpdatedFile.ptr_);
  }
  if ( updated >= 0 )
  {
    spsiWrappedUpdatedFile.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiWrappedUpdatedFile);
    v17 = fClientAllowsUX;
    v18 = pRequest;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
                (IFileUpdateResult **)&spsiWrappedUpdatedFile,
                &v18,
                &v17);
    if ( updated >= 0 )
      updated = (*(__int64 (__fastcall **)(void *, IShellItem *))(*(_QWORD *)status + 88LL))(
                  status,
                  spsiWrappedUpdatedFile.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiWrappedUpdatedFile);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fClientAllowsUX);
LABEL_25:
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&telemetryCompleteFileUpdate.m_callbackHolder,
    updated);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&status);
  telemetryCompleteFileUpdate.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&telemetryCompleteFileUpdate.m_callbackHolder);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&telemetryCompleteFileUpdate.m_callbackHolder);
  return (unsigned int)updated;
}
