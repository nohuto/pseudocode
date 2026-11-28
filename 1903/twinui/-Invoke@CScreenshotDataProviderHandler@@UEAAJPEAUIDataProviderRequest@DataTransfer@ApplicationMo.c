/*
 * XREFs of ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18044DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18013A870 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18038B890 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x18044CA3C (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile___Windows::Storage::IStorageFile_____::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Microsoft::WRL::FtmBase___lambda_d9ed74986d622421f103481b7099a5f2___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Microsoft::WRL::FtmBase___lambda_d9ed74986d622421f103481b7099a5f2___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x18044CDC8 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_18044CDC8.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044D984 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::Invoke(
        CScreenshotDataProviderHandler *this,
        Windows::ApplicationModel::DataTransfer::IDataProviderRequest *pRequest)
{
  Windows::ApplicationModel::DataTransfer::IDataProviderRequest_vtbl *v4; // rax
  int ActivationFactory; // ebx
  const _GUID *v6; // rdx
  Windows::Storage::IStorageFileStatics *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rbx
  Windows::Storage::IStorageFileStatics *ptr; // rdi
  Windows::Storage::IStreamedFileDataRequestedHandler *v11; // rbx
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<unsigned __int64,unsigned __int64> *v14; // rax
  Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *> *v15; // rdi
  Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *> *v16; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderDeferral> spDeferral; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStreamedFileDataRequestedHandler> spDataRequestedHandler; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> > spOperation; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFileStatics> spStorageFileStatics; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HString hstrFormatId; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR szDisplayName[264]; // [rsp+80h] [rbp-80h] BYREF

  hstrFormatId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = pRequest->__vftable;
  hstrFormatId.hstr_ = 0LL;
  ActivationFactory = v4->get_FormatId(pRequest, &hstrFormatId.hstr_);
  if ( ActivationFactory < 0 )
    goto LABEL_33;
  v23.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v23, L"Bitmap", 7u, 6u);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(hstrFormatId.hstr_, v23.hstr_) )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1BD6u, szDisplayName, 260) - 1) > 0x103 )
    {
      ActivationFactory = -2147024774;
      goto LABEL_33;
    }
    ActivationFactory = PathCchAddExtension(szDisplayName, 0x104uLL, L".png");
    if ( ActivationFactory < 0 )
      goto LABEL_33;
    spStorageFileStatics.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      (Windows::Internal::StringReference *)&v23,
      (const wchar_t (*)[28])RuntimeClass_Windows_Storage_StorageFile);
    v9 = *v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageFileStatics);
    ActivationFactory = RoGetActivationFactory(v9, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &spStorageFileStatics);
    if ( ActivationFactory < 0 )
    {
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageFileStatics);
      goto LABEL_33;
    }
    spDataRequestedHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataRequestedHandler);
    ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
                          &spDataRequestedHandler.ptr_,
                          &this->_spshbmpScreenshot);
    if ( ActivationFactory < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataRequestedHandler);
      goto LABEL_32;
    }
    ptr = spStorageFileStatics.ptr_;
    spDeferral.ptr_ = (Windows::ApplicationModel::DataTransfer::IDataProviderDeferral *)szDisplayName;
    spOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
    v11 = spDataRequestedHandler.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const wchar_t **)&spDeferral, v12);
    ActivationFactory = ptr->CreateStreamedFileAsync(ptr, *(HSTRING__ **)(v13 + 24), v11, 0LL, &spOperation.ptr_);
    if ( ActivationFactory < 0 )
    {
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
      goto LABEL_31;
    }
    spDeferral.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeferral);
    ActivationFactory = pRequest->GetDeferral(
                          pRequest,
                          (Windows::ApplicationModel::DataTransfer::IDataProviderDeferral **)&spDeferral);
    if ( ActivationFactory < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeferral);
      goto LABEL_30;
    }
    v23.header_.Reserved.Reserved1 = pRequest;
    *(Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderDeferral> *)&v23.header_.Reserved.Reserved2[8] = spDeferral;
    if ( spDeferral.ptr_ )
      spDeferral.ptr_->AddRef(spDeferral.ptr_);
    v14 = (Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<unsigned __int64,unsigned __int64> *)operator new(0x50uLL, &std::nothrow);
    v15 = 0LL;
    if ( v14 )
    {
      Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile___Windows::Storage::IStorageFile_____::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Microsoft::WRL::FtmBase___lambda_d9ed74986d622421f103481b7099a5f2___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Microsoft::WRL::FtmBase___lambda_d9ed74986d622421f103481b7099a5f2___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______enum_ABI::Windows::Foundation::AsyncStatus_(
        v14,
        (__int64)&v23);
      v15 = v16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v23.header_.Reserved.Reserved2[8]);
    if ( v15 )
    {
      ActivationFactory = spOperation.ptr_->put_Completed(spOperation.ptr_, v15);
      if ( ActivationFactory >= 0 )
        goto LABEL_27;
    }
    else
    {
      ActivationFactory = -2147024882;
    }
    spDeferral.ptr_->Complete(spDeferral.ptr_);
LABEL_27:
    if ( v15 )
      v15->Release(v15);
    goto LABEL_29;
  }
  spOperation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
  ActivationFactory = CreateReadOnlyRandomAccessStreamFromHBITMAP(
                        this->_spshbmpScreenshot.ptr_->_obj,
                        v6,
                        (Windows::Storage::Streams::IRandomAccessStream **)&spOperation);
  if ( ActivationFactory >= 0 )
  {
    spStorageFileStatics.ptr_ = 0LL;
    v23.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v23,
      RuntimeClass_Windows_Storage_Streams_RandomAccessStreamReference,
      0x34u,
      0x33u);
    ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                          v23.hstr_,
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics> >)&spStorageFileStatics);
    if ( ActivationFactory >= 0 )
    {
      v7 = spStorageFileStatics.ptr_;
      spDataRequestedHandler.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataRequestedHandler);
      ActivationFactory = ((__int64 (__fastcall *)(Windows::Storage::IStorageFileStatics *, Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *, Microsoft::WRL::ComPtr<Windows::Storage::IStreamedFileDataRequestedHandler> *))v7->CreateStreamedFileAsync)(
                            v7,
                            spOperation.ptr_,
                            &spDataRequestedHandler);
      if ( ActivationFactory >= 0 )
      {
        spDeferral.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDeferral);
        ActivationFactory = spDataRequestedHandler.ptr_->QueryInterface(
                              spDataRequestedHandler.ptr_,
                              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                              (void **)&spDeferral);
        if ( ActivationFactory >= 0 )
          pRequest->SetData(pRequest, spDeferral.ptr_);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDeferral);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataRequestedHandler);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageFileStatics);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
LABEL_33:
  WindowsDeleteString(hstrFormatId.hstr_);
  return (unsigned int)ActivationFactory;
}
