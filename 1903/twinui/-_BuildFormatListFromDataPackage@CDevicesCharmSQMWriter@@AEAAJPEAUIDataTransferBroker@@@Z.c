/*
 * XREFs of ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180397B24
 * Callers:
 *     ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803979D0 (-WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x1800463C8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180396DD8 (--$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@-$ComPtr@UIDataPackage@DataTrans.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x180397108 (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 *     ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x1803972A0 (-GetStorageItemTypeAt@@YAJPEAU-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Found.c)
 *     ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x180397A04 (-_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x180397CEC (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_BuildFormatListFromDataPackage(
        CDevicesCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr)
{
  int NonDelayRenderedStorageItems; // ebx
  Windows::ApplicationModel::DataTransfer::IDataPackageView *ptr; // rbx
  HSTRING__ **v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // esi
  unsigned __int8 fHasFileItems[8]; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> > spStorageItems; // [rsp+30h] [rbp-40h] BYREF
  unsigned int cItems; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> spDataPackageView; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileType; // [rsp+48h] [rbp-28h] BYREF

  this->_cSelectedItems = 0;
  this->_szFormats[0] = 0;
  spDataPackage.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
  if ( pSharingMgr->GetReadyDataPackage(
         pSharingMgr,
         (Windows::ApplicationModel::DataTransfer::IDataPackage **)&spDataPackage) < 0 )
    goto LABEL_14;
  spDataPackageView.ptr_ = 0LL;
  NonDelayRenderedStorageItems = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>::As<Windows::ApplicationModel::DataTransfer::IDataPackageView>(
                                   &spDataPackage,
                                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> >)&spDataPackageView);
  if ( NonDelayRenderedStorageItems >= 0 )
  {
    ptr = spDataPackageView.ptr_;
    Windows::Internal::StringReference::StringReference(
      (Windows::Internal::StringReference *)&spszFileType,
      (const wchar_t (*)[19])L"Shell IDList Array");
    if ( ptr->Contains(ptr, *v6, fHasFileItems) >= 0 && fHasFileItems[0] )
    {
      spStorageItems.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItems);
      NonDelayRenderedStorageItems = GetNonDelayRenderedStorageItems(spDataPackage.ptr_, &spStorageItems.ptr_, &cItems);
      if ( NonDelayRenderedStorageItems >= 0 )
      {
        v7 = cItems;
        v8 = 0;
        for ( this->_cSelectedItems = cItems; v8 < v7; ++v8 )
        {
          memset(&spszFileType, 0, sizeof(spszFileType));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileType);
          spszFileType._cchStringData = -1LL;
          spszFileType._cchStringDataCapacity = -1LL;
          NonDelayRenderedStorageItems = GetStorageItemTypeAt(spStorageItems.ptr_, v8, &spszFileType._pszStringData);
          if ( NonDelayRenderedStorageItems >= 0 )
            CDevicesCharmSQMWriter::_AddFormat(this, spszFileType._pszStringData);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileType);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItems);
    }
    else
    {
      NonDelayRenderedStorageItems = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackageView);
  if ( NonDelayRenderedStorageItems < 0 || !this->_cSelectedItems )
  {
LABEL_14:
    NonDelayRenderedStorageItems = CDevicesCharmSQMWriter::_GetSupportedFormats(this, pSharingMgr, 1);
    if ( NonDelayRenderedStorageItems >= 0
      || (NonDelayRenderedStorageItems = CDevicesCharmSQMWriter::_GetSupportedFormats(this, pSharingMgr, 0),
          NonDelayRenderedStorageItems >= 0) )
    {
      this->_cSelectedItems = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
  return (unsigned int)NonDelayRenderedStorageItems;
}
