/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18034462C
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180346730 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18034F630 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1803515E0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180339D58 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18033A4E8 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  IFileDialog *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPWSTR ExtensionW; // rax
  HRESULT v7; // eax
  unsigned int v8; // edx
  HRESULT appended; // eax
  unsigned int v10; // edx
  wchar_t *v11; // rax
  CPickerController *v12; // rcx
  wchar_t *StringRawBuffer; // rax
  CPickerController *v14; // rcx
  wchar_t *pszStringData; // rbx
  wchar_t *v16; // rcx
  Windows::Foundation::Collections::IVectorView<HSTRING__ *> *v17; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resultingFileName; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileName; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int numFileTypes; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<HSTRING__ *> > vecViewFilterTypes; // [rsp+98h] [rbp+38h] BYREF
  Windows::Internal::String strFirstExtension; // [rsp+A0h] [rbp+40h] BYREF

  memset(&fileName, 0, sizeof(fileName));
  ptr = this->_spFileDialog.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileName);
  fileName._cchStringData = -1LL;
  fileName._cchStringDataCapacity = -1LL;
  v3 = ptr->GetFileName(ptr, &fileName._pszStringData);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x726u, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
    goto LABEL_34;
  }
  vecViewFilterTypes.ptr_ = 0LL;
  v5 = this->GetAllowedFileTypes(this, &GUID_2f13c006_a03a_5f69_b090_75a43e33423e, (void **)&vecViewFilterTypes);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x72Au, "shell\\twinui\\picker\\filepickercontroller.cpp", v5);
    goto LABEL_32;
  }
  ExtensionW = PathFindExtensionW(fileName._pszStringData);
  memset(&resultingFileName, 0, sizeof(resultingFileName));
  if ( !ExtensionW || !*ExtensionW )
  {
    v7 = vecViewFilterTypes.ptr_->get_Size(vecViewFilterTypes.ptr_, &numFileTypes);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1864;
      goto LABEL_19;
    }
    strFirstExtension._hstring = 0LL;
    appended = vecViewFilterTypes.ptr_->GetAt(vecViewFilterTypes.ptr_, 0, (HSTRING__ **)&strFirstExtension);
    v4 = appended;
    if ( appended >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resultingFileName);
      resultingFileName._cchStringData = -1LL;
      resultingFileName._cchStringDataCapacity = -1LL;
      StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(strFirstExtension._hstring, 0LL);
      appended = CPickerController::_AppendExtension(
                   v14,
                   fileName._pszStringData,
                   StringRawBuffer,
                   &resultingFileName._pszStringData);
      v4 = appended;
      if ( appended >= 0 )
        goto LABEL_26;
      v10 = 1869;
    }
    else
    {
      v10 = 1868;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\picker\\filepickercontroller.cpp", appended);
    if ( strFirstExtension._hstring )
      WindowsDeleteString(strFirstExtension._hstring);
    goto LABEL_31;
  }
  if ( !CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
          &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >,
          fileName._pszStringData) )
  {
    v7 = vecViewFilterTypes.ptr_->get_Size(vecViewFilterTypes.ptr_, &numFileTypes);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1851;
      goto LABEL_19;
    }
    strFirstExtension._hstring = 0LL;
    appended = vecViewFilterTypes.ptr_->GetAt(vecViewFilterTypes.ptr_, 0, (HSTRING__ **)&strFirstExtension);
    v4 = appended;
    if ( appended < 0 )
    {
      v10 = 1855;
      goto LABEL_24;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resultingFileName);
    resultingFileName._cchStringData = -1LL;
    resultingFileName._cchStringDataCapacity = -1LL;
    v11 = (wchar_t *)WindowsGetStringRawBuffer(strFirstExtension._hstring, 0LL);
    appended = CPickerController::_AppendExtension(v12, fileName._pszStringData, v11, &resultingFileName._pszStringData);
    v4 = appended;
    if ( appended < 0 )
    {
      v10 = 1856;
      goto LABEL_24;
    }
LABEL_26:
    if ( strFirstExtension._hstring )
      WindowsDeleteString(strFirstExtension._hstring);
    goto LABEL_28;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &resultingFileName,
         fileName._pszStringData,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v7;
  if ( v7 >= 0 )
  {
LABEL_28:
    pszStringData = resultingFileName._pszStringData;
    memset(&resultingFileName, 0, sizeof(resultingFileName));
    v16 = this->m_currentFileName._pszStringData;
    if ( v16 )
      CoTaskMemFree(v16);
    this->m_currentFileName._pszStringData = pszStringData;
    this->m_currentFileName._cchStringDataCapacity = -1LL;
    this->m_currentFileName._cchStringData = -1LL;
    v4 = 0;
    goto LABEL_31;
  }
  v8 = 1844;
LABEL_19:
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resultingFileName);
LABEL_32:
  v17 = vecViewFilterTypes.ptr_;
  if ( vecViewFilterTypes.ptr_ )
  {
    vecViewFilterTypes.ptr_ = 0LL;
    v17->Release(v17);
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileName);
  return v4;
}
