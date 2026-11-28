/*
 * XREFs of ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x180352A9C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::_GetDefaultExtension(CFilePickerController *this, wchar_t **pFirstExt)
{
  int v4; // ebx
  Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rbx
  Windows::Storage::Pickers::IPickerFileType *v6; // rbx
  const wchar_t *StringRawBuffer; // rax
  wchar_t *pszStringData; // rax
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spFileType; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::String str; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spFirstExt; // [rsp+38h] [rbp-20h] BYREF
  unsigned int numExtensions; // [rsp+80h] [rbp+28h] BYREF
  unsigned int cPickerTypes; // [rsp+88h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spFileTypeExtensions; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> > spVectorPickerFileTypes; // [rsp+98h] [rbp+40h] BYREF

  v12 = -2LL;
  *pFirstExt = 0LL;
  spVectorPickerFileTypes.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorPickerFileTypes);
  v4 = this->_pParams->punkVectorPickerFileTypes->QueryInterface(
         this->_pParams->punkVectorPickerFileTypes,
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         (void **)&spVectorPickerFileTypes);
  if ( v4 >= 0 )
  {
    v4 = spVectorPickerFileTypes.ptr_->get_Size(spVectorPickerFileTypes.ptr_, &cPickerTypes);
    if ( v4 >= 0 )
    {
      if ( cPickerTypes )
      {
        spFileType.ptr_ = 0LL;
        ptr = spVectorPickerFileTypes.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileType);
        v4 = ptr->GetAt(ptr, 0, &spFileType.ptr_);
        if ( v4 >= 0 )
        {
          spFileTypeExtensions.ptr_ = 0LL;
          v6 = spFileType.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileTypeExtensions);
          v4 = v6->get_FileExtensions(v6, &spFileTypeExtensions.ptr_);
          if ( v4 >= 0 )
          {
            numExtensions = 0;
            if ( spFileTypeExtensions.ptr_->get_Size(spFileTypeExtensions.ptr_, &numExtensions) >= 0 )
            {
              if ( numExtensions )
              {
                str._hstring = 0LL;
                if ( spFileTypeExtensions.ptr_->GetAt(spFileTypeExtensions.ptr_, 0, (HSTRING__ **)&str) >= 0 )
                {
                  memset(&spFirstExt, 0, sizeof(spFirstExt));
                  StringRawBuffer = WindowsGetStringRawBuffer(str._hstring, 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                              &spFirstExt,
                              StringRawBuffer,
                              0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                  {
                    pszStringData = spFirstExt._pszStringData;
                    memset(&spFirstExt, 0, sizeof(spFirstExt));
                    *pFirstExt = pszStringData;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spFirstExt);
                }
                if ( str._hstring )
                  WindowsDeleteString(str._hstring);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileTypeExtensions);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileType);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorPickerFileTypes);
  return (unsigned int)v4;
}
