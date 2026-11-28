/*
 * XREFs of ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18033A4E8
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18034462C (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18033B0D8 (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
        CPickerController *this,
        const wchar_t *pszFileName)
{
  bool IsExtensionInExtensionVector; // di
  LPWSTR ExtensionW; // rax
  LPWSTR v5; // rsi
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rbx
  Windows::Storage::Pickers::IPickerFileType *v7; // rbx
  CPickerController *v8; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spPickerFileType; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]
  int index; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spvFileExtensions; // [rsp+68h] [rbp+38h] BYREF

  v11 = -2LL;
  IsExtensionInExtensionVector = 0;
  ExtensionW = PathFindExtensionW(pszFileName);
  v5 = ExtensionW;
  if ( ExtensionW && *ExtensionW && this->v_GetCurrentFilterIndex(this, &index) >= 0 )
  {
    spPickerFileType.ptr_ = 0LL;
    ptr = this->_spVectorViewPickerFileTypes.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerFileType);
    if ( ptr->GetAt(ptr, index, &spPickerFileType.ptr_) >= 0 )
    {
      spvFileExtensions.ptr_ = 0LL;
      v7 = spPickerFileType.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvFileExtensions);
      if ( v7->get_FileExtensions(v7, &spvFileExtensions.ptr_) >= 0 )
        IsExtensionInExtensionVector = CPickerController::_IsExtensionInExtensionVector(
                                         v8,
                                         spvFileExtensions.ptr_,
                                         v5 + 1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvFileExtensions);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerFileType);
  }
  return IsExtensionInExtensionVector;
}
