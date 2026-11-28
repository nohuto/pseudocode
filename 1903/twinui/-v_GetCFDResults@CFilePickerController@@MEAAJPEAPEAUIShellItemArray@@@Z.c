/*
 * XREFs of ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x180353F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z @ 0x180342AFC (--$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z.c)
 *     ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803473DC (-GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180347778 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetCFDResults(CFilePickerController *this, IShellItemArray **ppArray)
{
  int Instance; // eax
  HRESULT SaveDialogResults; // ebx
  unsigned int v6; // edx
  PICKER_TYPE type; // edx
  __int32 v8; // edx
  HRESULT v9; // r9d
  void *retaddr; // [rsp+48h] [rbp+0h]
  HRESULT hrTelemetry; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> ocItemsInLocation; // [rsp+68h] [rbp+20h] BYREF

  ocItemsInLocation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ocItemsInLocation);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&ocItemsInLocation.ptr_);
  SaveDialogResults = Instance;
  if ( Instance < 0 )
  {
    v6 = 839;
LABEL_17:
    v9 = Instance;
    goto LABEL_18;
  }
  type = this->_pParams->type;
  if ( type == PICKER_TYPE_OPEN )
  {
    Instance = CFilePickerController::GetOpenDialogResults(this, ocItemsInLocation.ptr_);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 844;
      goto LABEL_17;
    }
    Instance = this->v_PersistState(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 847;
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  v8 = type - 1;
  if ( !v8 )
  {
    SaveDialogResults = CFilePickerController::GetSaveDialogResults(this, ocItemsInLocation.ptr_);
    hrTelemetry = SaveDialogResults;
    FilePickerTelemetryDesktop::Shell_Desktop_Picker_Save_Error<long &>((wil::details::static_lazy<FileExplorerLogging> *)&hrTelemetry);
    if ( SaveDialogResults < 0 )
    {
      v9 = SaveDialogResults;
      v6 = 854;
LABEL_18:
      wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\picker\\filepickercontroller.cpp", v9);
      goto LABEL_20;
    }
    Instance = this->v_PersistState(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 857;
      goto LABEL_17;
    }
LABEL_15:
    Instance = ocItemsInLocation.ptr_->QueryInterface(
                 ocItemsInLocation.ptr_,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 (void **)ppArray);
    SaveDialogResults = Instance;
    if ( Instance >= 0 )
    {
      SaveDialogResults = 0;
      goto LABEL_20;
    }
    v6 = 868;
    goto LABEL_17;
  }
  if ( v8 != 2 )
    goto LABEL_15;
  SaveDialogResults = -2147023728;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ocItemsInLocation);
  return (unsigned int)SaveDialogResults;
}
