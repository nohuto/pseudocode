/*
 * XREFs of GetImmersiveApplicationAppDataPath @ 0x180438F98
 * Callers:
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x18041160C (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287720 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall GetImmersiveApplicationAppDataPath(
        const wchar_t *pszPackageFamilyName,
        GET_APPDATA_PATH_FLAGS ppszAppDataPath,
        wchar_t **a3)
{
  int ActivationFactory; // ebx
  HSTRING__ *v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  Windows::Management::Core::IApplicationDataManagerStatics *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edx
  void *v12; // rcx
  Windows::Storage::IStorageFolder *v13; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h]
  Microsoft::WRL::ComPtr<Windows::Management::Core::IApplicationDataManagerStatics> spAppDataManager; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spStorageItem; // [rsp+38h] [rbp-28h] BYREF
  HSTRING__ *hstrPath; // [rsp+40h] [rbp-20h] BYREF
  HSTRING__ *hstrPFN; // [rsp+48h] [rbp-18h] BYREF
  HSTRING__ *hstrAppDataMgrId; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> spFolder; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IApplicationData> spAppData; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ActivationFactory = WindowsCreateString(
                        RuntimeClass_Windows_Management_Core_ApplicationDataManager,
                        0x2Eu,
                        &hstrAppDataMgrId);
  if ( ActivationFactory >= 0 )
  {
    v6 = hstrAppDataMgrId;
    spAppDataManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppDataManager);
    ActivationFactory = RoGetActivationFactory(v6, &GUID_1e1862e3_698e_49a1_9752_dee94925b9b3, &spAppDataManager);
    if ( ActivationFactory >= 0 )
    {
      v7 = -1LL;
      v8 = -1LL;
      do
        ++v8;
      while ( pszPackageFamilyName[v8] );
      ActivationFactory = WindowsCreateString(pszPackageFamilyName, v8, &hstrPFN);
      if ( ActivationFactory >= 0 )
      {
        ptr = spAppDataManager.ptr_;
        spAppData.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppData);
        ActivationFactory = ptr->CreateForPackageFamily(ptr, hstrPFN, &spAppData.ptr_);
        if ( ActivationFactory >= 0 )
        {
          spFolder.ptr_ = 0LL;
          ActivationFactory = spAppData.ptr_->get_LocalFolder(
                                spAppData.ptr_,
                                (Windows::Storage::IStorageFolder **)&spFolder);
          if ( ActivationFactory >= 0 )
          {
            spStorageItem.ptr_ = 0LL;
            ActivationFactory = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
                                  &spFolder,
                                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> >)&spStorageItem);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = spStorageItem.ptr_->get_Path(spStorageItem.ptr_, &hstrPath);
              if ( ActivationFactory >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(hstrPath, 0LL);
                do
                  ++v7;
                while ( StringRawBuffer[v7] );
                ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v7, v15, a3);
                WindowsDeleteString(hstrPath);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItem);
          }
          v13 = spFolder.ptr_;
          if ( spFolder.ptr_ )
          {
            spFolder.ptr_ = 0LL;
            v13->Release(v13);
          }
        }
        WindowsDeleteString(hstrPFN);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppData);
      }
    }
    WindowsDeleteString(hstrAppDataMgrId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppDataManager);
  }
  return (unsigned int)ActivationFactory;
}
