/*
 * XREFs of ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x1802E3540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E06F0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802E09E4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802E1A54 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802E4080 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x1802EB460 (-StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EB644 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x1802EBF38 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     McTemplateU0tt_EventWriteTransfer @ 0x1802EF600 (McTemplateU0tt_EventWriteTransfer.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x1802EF820 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceView::CompleteFileUpdate(
        IUnknown **this,
        struct Windows::Storage::Provider::IFileUpdateRequest *a2,
        struct IBindCtx *a3)
{
  int updated; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[40]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v19[2]; // [rsp+1B8h] [rbp+B0h] BYREF

  v17[1] = -2LL;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"ShowPickerWindow");
  v18[0] = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  FilePickerTelemetryDesktop::ShowPickerWindow::StartActivity((FilePickerTelemetryDesktop::ShowPickerWindow *)v18);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  updated = IUnknown_QueryService(
              *(this - 6),
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              &ppvOut);
  if ( updated < 0 )
    goto LABEL_25;
  LODWORD(v14) = 0;
  if ( (*(int (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v16) >= 0
    && (_DWORD)v16 == 2
    && (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &v14) >= 0 )
  {
    v9 = (unsigned int)v14;
    if ( (_DWORD)v14 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Picker_AppInstanceView_CompleteFileUpdate_UserInputNeeded,
          (unsigned int)v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v19);
      ppvItem = 0LL;
      updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                  (Microsoft::WRL::WeakRef *)(this + 30),
                  (__int64 *)&ppvItem);
      if ( updated >= 0 )
      {
        updated = ((__int64 (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->GetAttributes)(ppvItem);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      goto LABEL_25;
    }
  }
  else
  {
    v9 = (unsigned int)v14;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0tt_EventWriteTransfer(v8, v7, v9, a3 != 0LL);
  ppvItem = 0LL;
  if ( a3 )
  {
    string = 0LL;
    updated = (*(__int64 (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                a2,
                &string);
    if ( updated >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      updated = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)this - 10, StringRawBuffer, a3, &ppvItem);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  if ( updated >= 0 )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v17[0] = ppvItem;
    v19[0] = a2;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
                &string,
                v19,
                v17);
    if ( updated >= 0 )
      updated = (*(__int64 (__fastcall **)(void *, HSTRING))(*(_QWORD *)ppvOut + 88LL))(ppvOut, string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
LABEL_25:
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v18,
    (unsigned int)updated);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v18[0] = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return (unsigned int)updated;
}
