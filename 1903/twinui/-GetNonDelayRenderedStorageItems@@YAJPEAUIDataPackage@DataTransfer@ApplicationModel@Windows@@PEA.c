/*
 * XREFs of ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x180397108
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180397B24 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803AB2E4 (-_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x1800463C8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180396EDC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAUIStorageItem@Stora.c)
 */

__int64 __fastcall GetNonDelayRenderedStorageItems(
        Windows::ApplicationModel::DataTransfer::IDataPackage *pDataPackage,
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> **ppStorageItems,
        unsigned int *pcItems)
{
  int v6; // ebx
  IDataPackagePriv *ptr; // rbx
  HSTRING__ **v8; // rax
  Windows::ApplicationModel::DataTransfer::IDataPackageView *v9; // rbx
  HRESULT v10; // edx
  WaitForCompletion::__l2::FTMEventDelegate *v11; // r8
  Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *> *v12; // rdi
  Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *v13; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> > spStorageItems; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *> > spOp; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IDataPackagePriv> spDataPackagePriv; // [rsp+38h] [rbp-38h] BYREF
  unsigned int cItems; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::StringReference v20; // [rsp+48h] [rbp-28h] BYREF

  *ppStorageItems = 0LL;
  *pcItems = 0;
  spDataPackagePriv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackagePriv);
  v6 = pDataPackage->QueryInterface(
         pDataPackage,
         &GUID_9f44d871_ea02_43b3_8299_036c315b16d0,
         (void **)&spDataPackagePriv);
  if ( v6 >= 0 )
  {
    ptr = spDataPackagePriv.ptr_;
    Windows::Internal::StringReference::StringReference(&v20, (const wchar_t (*)[19])L"Shell IDList Array");
    if ( ptr->IsDelayRendered(ptr, *v8) == 1 )
    {
      spDataPackageView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackageView);
      v6 = pDataPackage->QueryInterface(
             pDataPackage,
             &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
             (void **)&spDataPackageView);
      if ( v6 >= 0 )
      {
        spOp.ptr_ = 0LL;
        v9 = spDataPackageView.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOp);
        v6 = v9->GetStorageItemsAsync(v9, &spOp.ptr_);
        if ( v6 >= 0 )
        {
          v12 = spOp.ptr_;
          spStorageItems.ptr_ = 0LL;
          v6 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *>>(
                 spOp.ptr_,
                 v10,
                 v11);
          if ( v6 >= 0 )
            v6 = v12->GetResults(v12, &spStorageItems.ptr_);
          if ( v6 >= 0 )
          {
            v6 = spStorageItems.ptr_->get_Size(spStorageItems.ptr_, &cItems);
            if ( v6 >= 0 )
            {
              v13 = spStorageItems.ptr_;
              spStorageItems.ptr_ = 0LL;
              *ppStorageItems = v13;
              *pcItems = cItems;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItems);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOp);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackageView);
    }
    else
    {
      v6 = -2144927168;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackagePriv);
  return (unsigned int)v6;
}
