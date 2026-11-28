/*
 * XREFs of ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1803515E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x180336E14 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180341E94 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18034462C (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x1803452B8 (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::SetSaveFileName(CFilePickerController *this, const wchar_t *saveFileName)
{
  int PickerFileTypeFilterIndexFromExtension; // ebx
  LPWSTR ExtensionW; // rax
  int v6; // esi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+50h] [rbp+8h] BYREF

  PickerFileTypeFilterIndexFromExtension = -1;
  ExtensionW = PathFindExtensionW(saveFileName);
  if ( ExtensionW && *ExtensionW )
    PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                               &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >,
                                               ExtensionW + 1);
  v6 = PickerFileTypeFilterIndexFromExtension + 1;
  if ( PickerFileTypeFilterIndexFromExtension == -1 )
    v6 = -1;
  dialogPrivate.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         &this->_spFileDialog,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = dialogPrivate.ptr_->SetSaveDialogEditBoxTextAndFileType(dialogPrivate.ptr_, v6, saveFileName);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v7 = CFilePickerController::CacheCurrentFileName(this);
      v8 = v7;
      if ( v7 >= 0 )
      {
        CFilePickerController::FireUpdatedSaveFilenameToApp(this);
        v8 = 0;
        goto LABEL_14;
      }
      v9 = 1022;
    }
    else
    {
      v9 = 1019;
    }
  }
  else
  {
    v9 = 1018;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogPrivate);
  return v8;
}
