/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180348B74
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180334714 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x180341D94 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180341DEC (--$ActivateInstance@V-$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$Make@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@5678@@Z @ 0x1803427D4 (--$Make@V-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1803533D4 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     ConstructStringFromCurrentDll @ 0x180415118 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  int v2; // edi
  Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *ptr; // rdi
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v4; // rbx
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> *v5; // rdx
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> >::permission *v6; // r8
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v7; // rax
  const wchar_t *v8; // rdx
  HSTRING__ **v9; // rax
  Windows::Storage::Pickers::IPickerFileType *v10; // rdi
  Windows::Storage::Pickers::IPickerFileType *v11; // rdi
  const wchar_t *v12; // rdx
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v13; // rdi
  HSTRING__ **v14; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spvFileExtensions; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> > spVectorPickerFileTypes; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> spPickerFileTypeAllFiles; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v19; // [rsp+38h] [rbp-48h] BYREF
  unsigned int cPickerTypes; // [rsp+40h] [rbp-40h] BYREF
  CMemString<CMemString_PolicyLocalMem> spszAllFilesText; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  Windows::Internal::StringReference v23; // [rsp+58h] [rbp-28h] BYREF

  v22 = -2LL;
  spVectorPickerFileTypes.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorPickerFileTypes);
  v2 = this->_pParams->punkVectorPickerFileTypes->QueryInterface(
         this->_pParams->punkVectorPickerFileTypes,
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         (void **)&spVectorPickerFileTypes);
  if ( v2 >= 0 )
  {
    v2 = spVectorPickerFileTypes.ptr_->get_Size(spVectorPickerFileTypes.ptr_, &cPickerTypes);
    if ( v2 >= 0 )
    {
      if ( cPickerTypes )
      {
        v2 = CFilePickerController::_SetSaveFileTypes(this, spVectorPickerFileTypes.ptr_, cPickerTypes);
        if ( v2 >= 0 )
        {
          ptr = spVectorPickerFileTypes.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spVectorViewPickerFileTypes);
          v2 = ptr->GetView(ptr, &this->_spVectorViewPickerFileTypes.ptr_);
        }
      }
      else
      {
        v19.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v4 = 0LL;
        v19.ptr_ = 0LL;
        v2 = 0;
        Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::permission>(
          (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *> > > *)&spvFileExtensions,
          v5,
          v6);
        v7 = spvFileExtensions.ptr_;
        if ( spvFileExtensions.ptr_ )
        {
          v4 = spvFileExtensions.ptr_;
          spvFileExtensions.ptr_ = 0LL;
          v19.ptr_ = (IImmersiveWindowManager *)v7;
        }
        else
        {
          v2 = -2147024882;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvFileExtensions);
        if ( v2 >= 0 )
        {
          spPickerFileTypeAllFiles.ptr_ = 0LL;
          Windows::Internal::StringReference::StringReference(&v23, (const wchar_t (*)[39])v8);
          v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType>>(
                 *v9,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> >)&spPickerFileTypeAllFiles);
          if ( v2 >= 0 )
          {
            spszAllFilesText._psz = 0LL;
            LocalFree(0LL);
            v2 = ConstructStringFromCurrentDll(&spszAllFilesText._psz, 0x41Bu);
            if ( v2 >= 0 )
            {
              v10 = spPickerFileTypeAllFiles.ptr_;
              Windows::Internal::StringReference::_ConstructorHelper(&v23, spszAllFilesText._psz);
              v2 = v10->put_DisplayName(v10, v23._hstring);
              if ( v2 >= 0 )
              {
                spvFileExtensions.ptr_ = 0LL;
                v11 = spPickerFileTypeAllFiles.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvFileExtensions);
                v2 = v11->get_FileExtensions(v11, &spvFileExtensions.ptr_);
                if ( v2 >= 0 )
                {
                  v13 = spvFileExtensions.ptr_;
                  Windows::Internal::StringReference::StringReference(&v23, (const wchar_t (*)[2])v12);
                  v2 = v13->Append(v13, *v14);
                  if ( v2 >= 0 )
                  {
                    v2 = v4->Append(v4, (HSTRING__ *)spPickerFileTypeAllFiles.ptr_);
                    if ( v2 >= 0 )
                      v2 = CFilePickerController::_SetSaveFileTypes(
                             this,
                             (Windows::Foundation::Collections::IVector<Windows::Storage::Pickers::IPickerFileType *> *)v4,
                             1u);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spvFileExtensions);
              }
            }
            LocalFree(spszAllFilesText._psz);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerFileTypeAllFiles);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVectorPickerFileTypes);
  return (unsigned int)v2;
}
