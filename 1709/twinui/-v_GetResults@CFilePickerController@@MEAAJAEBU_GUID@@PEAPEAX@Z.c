/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180385FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const _GUID *riid, void **ppv)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  PICKER_TYPE myType; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> itemResultsArray; // [rsp+60h] [rbp+18h] BYREF

  *ppv = 0LL;
  v6 = ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController> *, PICKER_TYPE *))this->OnStateChange)(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>,
         &myType);
  v7 = v6;
  if ( v6 >= 0 )
  {
    itemResultsArray.ptr_ = 0LL;
    if ( myType >= PICKER_TYPE_OPEN )
    {
      if ( myType <= PICKER_TYPE_SAVE )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemResultsArray);
        v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IDXGIDevice1> *, Microsoft::WRL::ComPtr<IShellItemArray> *))this[-1].m_dXGIDevice.ptr_[29].__vftable)(
               &this[-1].m_dXGIDevice,
               &itemResultsArray);
        v7 = v8;
        if ( v8 < 0 )
        {
          v9 = 169;
          goto LABEL_14;
        }
        v8 = itemResultsArray.ptr_->QueryInterface(itemResultsArray.ptr_, riid, ppv);
        v7 = v8;
        if ( v8 < 0 )
        {
          v9 = 170;
          goto LABEL_14;
        }
      }
      else if ( myType == PICKER_TYPE_FILE_UPDATE )
      {
        if ( !this->_pickerStatePersistence.Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>::CPickerController::_spszPackageFamilyName._psz )
        {
          v7 = -2147024875;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB1u,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            -2147024875);
LABEL_16:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemResultsArray);
          return v7;
        }
        v8 = (**(__int64 (__fastcall ***)(wchar_t *, const _GUID *, void **))this->_pickerStatePersistence.Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>::CPickerController::_spszPackageFamilyName._psz)(
               this->_pickerStatePersistence.Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>::CPickerController::_spszPackageFamilyName._psz,
               riid,
               ppv);
        v7 = v8;
        if ( v8 < 0 )
        {
          v9 = 179;
LABEL_14:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v9,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v8);
          goto LABEL_16;
        }
      }
    }
    v7 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xA2u, "shell\\twinui\\picker\\filepickercontroller.cpp", v6);
  return v7;
}
