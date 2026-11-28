/*
 * XREFs of ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803D7A88
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803D7840 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x18005EA34 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180064E8C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C461C (--$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@-$ComPtr@UIDataPackage@DataTrans.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x1803C4918 (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 */

__int64 __fastcall CShareCharmSQMWriter::_UpdateDataPackageInfo(
        CShareCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr)
{
  int v4; // edi
  Windows::ApplicationModel::DataTransfer::IDataPackageView *ptr; // rbx
  HSTRING__ **v6; // rax
  unsigned int v7; // ebx
  IDataTransferBroker_vtbl *v8; // rax
  __int64 v9; // rax
  wchar_t *szFileKind; // rcx
  __int64 v11; // rdx
  wchar_t *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // r9
  wchar_t v16; // dx
  unsigned __int8 fHasFileItems[8]; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IDataPackagePriv> spDataPackagePriv; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+30h] [rbp-50h] BYREF
  _FILETIME fileTime; // [rsp+38h] [rbp-48h] BYREF
  unsigned int cItems; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+50h] [rbp-30h] BYREF

  this->_cStorageItems = 0;
  spDataPackage.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileTime);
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
            v8 = pSharingMgr->__vftable;
            spszFileExtension._cchStringData = -1LL;
            spszFileExtension._cchStringDataCapacity = -1LL;
            v4 = v8->GetSupportedFileExtensionAt(pSharingMgr, v7, &spszFileExtension._pszStringData);
            if ( v4 >= 0 )
            {
              v4 = StringCchCatW(this->_szFileKind, 0x80uLL, spszFileExtension._pszStringData);
              if ( v4 >= 0 )
              {
                v9 = 128LL;
                szFileKind = this->_szFileKind;
                do
                {
                  if ( !*szFileKind )
                    break;
                  ++szFileKind;
                  --v9;
                }
                while ( v9 );
                v4 = -2147024809;
                if ( v9 )
                {
                  v4 = 0;
                  v11 = 128 - v9;
                }
                else
                {
                  v11 = 0LL;
                }
                if ( v9 )
                {
                  v12 = &this->_szFileKind[v11];
                  v4 = 0;
                  v13 = 128 - v11;
                  if ( v11 == 128 )
                    goto LABEL_26;
                  v14 = 2147483646LL;
                  v15 = (char *)((char *)L";" - (char *)v12);
                  while ( v14 )
                  {
                    v16 = *(wchar_t *)((char *)v12 + (_QWORD)v15);
                    if ( !v16 )
                      break;
                    *v12 = v16;
                    --v14;
                    ++v12;
                    if ( !--v13 )
                      goto LABEL_26;
                  }
                  if ( !v13 )
                  {
LABEL_26:
                    --v12;
                    v4 = -2147024774;
                  }
                  *v12 = 0;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
            ++v7;
          }
          while ( v4 >= 0 );
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileTime);
      }
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&fileTime);
        this->_dwDataPackageSessionID = fileTime.dwLowDateTime;
        spDataPackagePriv.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackagePriv);
        v4 = spDataPackage.ptr_->QueryInterface(
               spDataPackage.ptr_,
               &GUID_9f44d871_ea02_43b3_8299_036c315b16d0,
               (void **)&spDataPackagePriv);
        if ( v4 >= 0 )
          spDataPackagePriv.ptr_->SetSqmInfo(spDataPackagePriv.ptr_, DSUS_SHARE, this->_dwDataPackageSessionID);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackagePriv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackageView);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
  return (unsigned int)v4;
}
