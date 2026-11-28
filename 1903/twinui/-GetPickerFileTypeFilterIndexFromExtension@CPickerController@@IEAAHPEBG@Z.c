/*
 * XREFs of ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x180336E14
 * Callers:
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1803515E0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18033B0D8 (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetPickerFileTypeFilterIndexFromExtension(
        CPickerController *this,
        const wchar_t *pszExtension)
{
  int v4; // edi
  unsigned int v5; // esi
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rbx
  int v7; // ebx
  Windows::Storage::Pickers::IPickerFileType *v8; // rbx
  CPickerController *v9; // rcx
  unsigned int cFilters; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spvFileExtensions; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spPickerFileType; // [rsp+78h] [rbp+48h] BYREF

  v4 = -1;
  v5 = 0;
  if ( this->_spVectorViewPickerFileTypes.ptr_->get_Size(this->_spVectorViewPickerFileTypes.ptr_, &cFilters) >= 0 )
  {
    do
    {
      if ( v4 >= 0 || v5 >= cFilters )
        break;
      spPickerFileType.ptr_ = 0LL;
      ptr = this->_spVectorViewPickerFileTypes.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerFileType);
      v7 = ptr->GetAt(ptr, v5, &spPickerFileType.ptr_);
      if ( v7 >= 0 )
      {
        spvFileExtensions.ptr_ = 0LL;
        v8 = spPickerFileType.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvFileExtensions);
        v7 = v8->get_FileExtensions(v8, &spvFileExtensions.ptr_);
        if ( v7 >= 0 && CPickerController::_IsExtensionInExtensionVector(v9, spvFileExtensions.ptr_, pszExtension) )
          v4 = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvFileExtensions);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerFileType);
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return (unsigned int)v4;
}
