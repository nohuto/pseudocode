/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x1803193BC (-IsComponentUIForWinRTPickerEnabled@@YA_NXZ.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x180341ED8 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x1803485C8 (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x18034874C (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180348888 (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x180348AC4 (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180348B74 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x18034930C (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x18034945C (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x180352A9C (-_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x180352C94 (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x180357080 (-CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // rcx
  int DefaultExtension; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int *p_iCurrentItem; // r14
  int v8; // ebx
  wchar_t *psz; // rcx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edx
  unsigned __int64 v12; // r9
  __int64 v13; // rbx
  PCWSTR v14; // rax
  __int64 v15; // rbx
  PCWSTR v16; // rax
  unsigned __int64 cchStringDataCapacity; // rax
  HSTRING v18; // r14
  __int64 v19; // rbx
  PCWSTR v20; // rax
  unsigned __int64 v22; // [rsp+28h] [rbp-39h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spFirstExt; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IPropertyDescriptionList> propertyDescriptionList; // [rsp+48h] [rbp-19h]
  Microsoft::WRL::ComPtr<IFileSaveDialog> spSaveDialog; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSaveDialog> > p; // [rsp+58h] [rbp-9h] BYREF
  SHELLSTATEW v27; // [rsp+60h] [rbp-1h] BYREF

  *(_QWORD *)&v27 = -2LL;
  SHGetSetSettings((LPSHELLSTATEA)&v27.uWin95Unused, 2u, 0);
  BYTE1(this->_pickerStatePersistence._spszSettingsIdentifier._psz) = (unsigned __int8)(v27.uWin95Unused & 2) >> 1;
  LOBYTE(this->_gitMarshalBindCtx.m_agileRef.ptr_) = CFilePickerController::IsPickerRestricted(v2);
  DefaultExtension = 0;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    DefaultExtension = ((__int64 (*)(void))this[-1].m_dXGIDevice.ptr_[28].__vftable)();
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
  }
  v4 = *(_DWORD *)this->_pickerStatePersistence._spszAppId._psz;
  if ( !v4 )
  {
    v6 = CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 48));
    goto LABEL_41;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 48));
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
    p.ptr_ = 0LL;
    p_iCurrentItem = &this->_iCurrentItem;
    v8 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
           (Microsoft::WRL::ComPtr<IFileDialog> *)&this->_iCurrentItem,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSaveDialog> >)&p);
    if ( v8 >= 0 )
    {
      psz = this->_pickerStatePersistence._spszAppId._psz;
      if ( *((_QWORD *)psz + 10) )
      {
        v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IFileSaveDialog> *))p.ptr_->ptr_[27].lpVtbl)(p.ptr_);
      }
      else if ( !WindowsIsStringEmpty(*((HSTRING *)psz + 21)) )
      {
        spFirstExt._cchStringData = 0LL;
        spFirstExt._cchStringDataCapacity = 0LL;
        propertyDescriptionList.ptr_ = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
        spFirstExt._cchStringDataCapacity = -1LL;
        propertyDescriptionList.ptr_ = (IPropertyDescriptionList *)-1LL;
        StringRawBuffer = WindowsGetStringRawBuffer(
                            *((HSTRING *)this->_pickerStatePersistence._spszAppId._psz + 21),
                            0LL);
        v12 = -1LL;
        do
          ++v12;
        while ( StringRawBuffer[v12] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>(
               &spFirstExt._cchStringData,
               v11,
               StringRawBuffer,
               v12,
               v22,
               (wchar_t **)&spFirstExt._cchStringData);
        if ( v8 >= 0 )
        {
          v13 = *(_QWORD *)p_iCurrentItem;
          v14 = WindowsGetStringRawBuffer(*((HSTRING *)this->_pickerStatePersistence._spszAppId._psz + 21), 0LL);
          v8 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v13 + 120LL))(v13, v14);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
      }
      CFilePickerController::InitEnterpriseId((CFilePickerController *)((char *)this - 48));
      if ( v8 >= 0 )
      {
        spSaveDialog.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSaveDialog);
        if ( PSGetPropertyDescriptionListFromString(
               L"prop:System.Security.EncryptionOwners",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&spSaveDialog.ptr_) >= 0 )
          ((void (__fastcall *)(Microsoft::WRL::ComPtr<IFileSaveDialog> *, IFileSaveDialog *, _QWORD))p.ptr_->ptr_[29].lpVtbl)(
            p.ptr_,
            spSaveDialog.ptr_,
            0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSaveDialog);
      }
    }
    if ( WindowsIsStringEmpty(*((HSTRING *)this->_pickerStatePersistence._spszAppId._psz + 18)) )
    {
      spFirstExt._cchStringData = 0LL;
      spFirstExt._cchStringDataCapacity = 0LL;
      propertyDescriptionList.ptr_ = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
      spFirstExt._cchStringDataCapacity = -1LL;
      propertyDescriptionList.ptr_ = (IPropertyDescriptionList *)-1LL;
      DefaultExtension = CFilePickerController::_GetDefaultExtension(
                           (CFilePickerController *)((char *)this - 48),
                           (wchar_t **)&spFirstExt._cchStringData);
      if ( DefaultExtension >= 0 && spFirstExt._cchStringData )
      {
        cchStringDataCapacity = spFirstExt._cchStringDataCapacity;
        if ( spFirstExt._cchStringDataCapacity == -1LL )
        {
          cchStringDataCapacity = -1LL;
          do
            ++cchStringDataCapacity;
          while ( *(_WORD *)(spFirstExt._cchStringData + 2 * cchStringDataCapacity) );
          spFirstExt._cchStringDataCapacity = cchStringDataCapacity;
        }
        if ( cchStringDataCapacity > 1
          && *(_WORD *)spFirstExt._cchStringData == 46
          && *(_WORD *)(spFirstExt._cchStringData + 2) )
        {
          DefaultExtension = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)p_iCurrentItem + 176LL))(*(_QWORD *)p_iCurrentItem);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spFirstExt._cchStringData);
    }
    else
    {
      v15 = *(_QWORD *)p_iCurrentItem;
      v16 = WindowsGetStringRawBuffer(*((HSTRING *)this->_pickerStatePersistence._spszAppId._psz + 18), 0LL);
      DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v15 + 176LL))(v15, v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p);
    goto LABEL_42;
  }
  if ( v5 != 2 )
    return (unsigned int)-2147418113;
  if ( *(_QWORD *)&this->_iCurrentItem )
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 48));
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_currentFileName._cchStringData);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance((IBackgroundActivator **)&this->m_currentFileName._cchStringData);
    if ( DefaultExtension >= 0 )
    {
      v6 = IUnknown_SetSite(
             (IUnknown *)this->m_currentFileName._cchStringData,
             (CFilePickerController *)((char *)this - 48));
LABEL_41:
      DefaultExtension = v6;
LABEL_42:
      if ( DefaultExtension >= 0 )
      {
        if ( *(_QWORD *)&this->_iCurrentItem )
        {
          DefaultExtension = CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 48));
          if ( DefaultExtension < 0 )
            return (unsigned int)DefaultExtension;
          v18 = (HSTRING)*((_QWORD *)this->_pickerStatePersistence._spszAppId._psz + 20);
          if ( !WindowsIsStringEmpty(v18) )
          {
            v19 = *(_QWORD *)&this->_iCurrentItem;
            v20 = WindowsGetStringRawBuffer(v18, 0LL);
            DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v19 + 144LL))(v19, v20);
          }
        }
        if ( DefaultExtension >= 0 && IsComponentUIForWinRTPickerEnabled() )
          return (unsigned int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 48));
      }
    }
  }
  return (unsigned int)DefaultExtension;
}
