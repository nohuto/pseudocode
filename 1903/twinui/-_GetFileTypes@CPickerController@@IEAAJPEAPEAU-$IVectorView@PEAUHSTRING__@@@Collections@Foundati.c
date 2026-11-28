/*
 * XREFs of ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18033AA70
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18033A6E4 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x180353E00 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_GetFileTypes(
        CPickerController *this,
        Windows::Foundation::Collections::IVectorView<HSTRING__ *> **ppvvFileTypes)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spVectorDisplayedFileExtensions; // [rsp+40h] [rbp+8h] BYREF

  *ppvvFileTypes = 0LL;
  spVectorDisplayedFileExtensions.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorDisplayedFileExtensions);
  v4 = this->_pParams->punkVectorDisplayedFileExtensions->QueryInterface(
         this->_pParams->punkVectorDisplayedFileExtensions,
         &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
         (void **)&spVectorDisplayedFileExtensions);
  if ( v4 >= 0 )
    v4 = spVectorDisplayedFileExtensions.ptr_->GetView(spVectorDisplayedFileExtensions.ptr_, ppvvFileTypes);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorDisplayedFileExtensions);
  return (unsigned int)v4;
}
