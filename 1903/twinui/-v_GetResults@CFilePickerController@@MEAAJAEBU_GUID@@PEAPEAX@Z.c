/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803541B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const _GUID *riid, void **ppv)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  wchar_t *psz; // rcx
  HRESULT v9; // r9d
  unsigned int v10; // edx
  int v11; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  PICKER_TYPE myType; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> itemResultsArray; // [rsp+60h] [rbp+18h] BYREF

  *ppv = 0LL;
  v6 = ((__int64 (__fastcall *)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> > *, PICKER_TYPE *))this->OnStateChange)(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >,
         &myType);
  v7 = v6;
  if ( v6 >= 0 )
  {
    itemResultsArray.ptr_ = 0LL;
    if ( myType >= PICKER_TYPE_OPEN )
    {
      if ( myType <= PICKER_TYPE_SAVE )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemResultsArray);
        v11 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IDXGIDevice1> *, Microsoft::WRL::ComPtr<IShellItemArray> *))this[-1].m_dXGIDevice.ptr_[29].__vftable)(
                &this[-1].m_dXGIDevice,
                &itemResultsArray);
        v7 = v11;
        if ( v11 < 0 )
        {
          v10 = 169;
          goto LABEL_14;
        }
        v11 = itemResultsArray.ptr_->QueryInterface(itemResultsArray.ptr_, riid, ppv);
        v7 = v11;
        if ( v11 < 0 )
        {
          v10 = 170;
          goto LABEL_14;
        }
      }
      else if ( myType == PICKER_TYPE_FILE_UPDATE )
      {
        psz = this->_pickerStatePersistence.Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >::Microsoft::WRL::Details::Selector<CPickerController,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> > >::CPickerController::_spszPackageFamilyName._psz;
        if ( !psz )
        {
          v7 = -2147024875;
          v9 = -2147024875;
          v10 = 177;
LABEL_15:
          wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\picker\\filepickercontroller.cpp", v9);
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemResultsArray);
          return v7;
        }
        v11 = (**(__int64 (__fastcall ***)(wchar_t *, const _GUID *, void **))psz)(psz, riid, ppv);
        v7 = v11;
        if ( v11 < 0 )
        {
          v10 = 179;
LABEL_14:
          v9 = v11;
          goto LABEL_15;
        }
      }
    }
    v7 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xA2u, "shell\\twinui\\picker\\filepickercontroller.cpp", v6);
  return v7;
}
