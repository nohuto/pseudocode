/*
 * XREFs of ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AB2E4
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AB090 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x1800463C8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180396DD8 (--$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@-$ComPtr@UIDataPackage@DataTrans.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x180397108 (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 */

__int64 __fastcall CShareCharmSQMWriter::_UpdateDataPackageInfo(
        CShareCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr)
{
  signed int v4; // edi
  Windows::ApplicationModel::DataTransfer::IDataPackageView *ptr; // rbx
  HSTRING__ **v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  wchar_t *szFileKind; // rax
  __int64 v10; // rax
  wchar_t *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rax
  wchar_t v15; // r9
  wchar_t *v16; // rax
  unsigned __int8 fHasFileItems[8]; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IDataPackagePriv> spDataPackagePriv; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+30h] [rbp-50h] BYREF
  _FILETIME fileTime; // [rsp+38h] [rbp-48h] BYREF
  unsigned int cItems; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+50h] [rbp-30h] BYREF

  this->_cStorageItems = 0;
  spDataPackage.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
  v4 = pSharingMgr->GetReadyDataPackage(
         pSharingMgr,
         (Windows::ApplicationModel::DataTransfer::IDataPackage **)&spDataPackage);
  if ( v4 >= 0 )
  {
    spDataPackageView.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>::As<Windows::ApplicationModel::DataTransfer::IDataPackageView>(
           &spDataPackage,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> >)&spDataPackageView);
    if ( v4 >= 0 )
    {
      ptr = spDataPackageView.ptr_;
      fHasFileItems[0] = 0;
      Windows::Internal::StringReference::StringReference(
        (Windows::Internal::StringReference *)&spszFileExtension,
        (const wchar_t (*)[19])L"Shell IDList Array");
      if ( ptr->Contains(ptr, *v6, fHasFileItems) >= 0 && fHasFileItems[0] )
      {
        fileTime = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileTime);
        if ( (int)GetNonDelayRenderedStorageItems(
                    spDataPackage.ptr_,
                    (Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> **)&fileTime,
                    &cItems) >= 0 )
          this->_cStorageItems = cItems;
        v4 = pSharingMgr->EnsureSupportedFileExtension(pSharingMgr, (unsigned int *)&spDataPackagePriv);
        if ( v4 >= 0 )
        {
          v7 = 0;
          this->_szFileKind[0] = 0;
          do
          {
            if ( v7 >= LODWORD(spDataPackagePriv.ptr_) - 1 )
              break;
            memset(&spszFileExtension, 0, sizeof(spszFileExtension));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
            spszFileExtension._cchStringData = -1LL;
            spszFileExtension._cchStringDataCapacity = -1LL;
            v4 = pSharingMgr->GetSupportedFileExtensionAt(pSharingMgr, v7, (wchar_t **)&spszFileExtension);
            if ( v4 >= 0 )
            {
              v4 = StringCchCatW(this->_szFileKind, 0x80uLL, spszFileExtension._pszStringData);
              if ( v4 >= 0 )
              {
                v8 = 128LL;
                szFileKind = this->_szFileKind;
                do
                {
                  if ( !*szFileKind )
                    break;
                  ++szFileKind;
                  --v8;
                }
                while ( v8 );
                v4 = v8 == 0 ? 0x80070057 : 0;
                v10 = v8 ? 128 - v8 : 0LL;
                if ( v8 )
                {
                  v11 = &this->_szFileKind[v10];
                  v12 = 128 - v10;
                  if ( v10 != 128 )
                  {
                    v13 = 2147483646LL;
                    v14 = (char *)((char *)L";" - (char *)v11);
                    do
                    {
                      if ( !v13 )
                        break;
                      v15 = *(wchar_t *)((char *)v11 + (_QWORD)v14);
                      if ( !v15 )
                        break;
                      *v11 = v15;
                      --v13;
                      ++v11;
                      --v12;
                    }
                    while ( v12 );
                  }
                  v16 = v11 - 1;
                  if ( v12 )
                    v16 = v11;
                  v4 = v12 == 0 ? 0x8007007A : 0;
                  *v16 = 0;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
            ++v7;
          }
          while ( v4 >= 0 );
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileTime);
      }
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&fileTime);
        this->_dwDataPackageSessionID = fileTime.dwLowDateTime;
        spDataPackagePriv.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackagePriv);
        v4 = spDataPackage.ptr_->QueryInterface(
               spDataPackage.ptr_,
               &GUID_9f44d871_ea02_43b3_8299_036c315b16d0,
               (void **)&spDataPackagePriv);
        if ( v4 >= 0 )
          spDataPackagePriv.ptr_->SetSqmInfo(spDataPackagePriv.ptr_, DSUS_SHARE, this->_dwDataPackageSessionID);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackagePriv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackageView);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
  return (unsigned int)v4;
}
