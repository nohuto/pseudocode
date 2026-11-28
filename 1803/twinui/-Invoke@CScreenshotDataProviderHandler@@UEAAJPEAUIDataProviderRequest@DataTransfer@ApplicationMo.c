/*
 * XREFs of ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803E8BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180018C20 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1800C385C (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180306474 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x1803E7904 (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1803E7C50 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1803E7C50.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803E86E8 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::Invoke(
        CScreenshotDataProviderHandler *this,
        struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *a2)
{
  __int64 v4; // rax
  signed int ActivationFactory; // ebx
  HSTRING v6; // r8
  const struct _GUID *v7; // rdx
  __int64 v8; // rbx
  HSTRING v9; // rbx
  __int64 v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v12; // rax
  void *v13; // rax
  __int64 v14; // rdi
  WCHAR *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, WCHAR **); // [rsp+38h] [rbp-C8h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v22; // [rsp+70h] [rbp-90h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a2;
  string = 0LL;
  ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, HSTRING *))(v4 + 48))(
                        a2,
                        &string);
  if ( ActivationFactory >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Bitmap", 7u, 6u);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)string,
                         v22,
                         v6) )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD6u, Buffer, 260) - 1) <= 0x103 )
      {
        ActivationFactory = PathCchAddExtension(Buffer, 0x104uLL, L".png");
        if ( ActivationFactory >= 0 )
        {
          v19 = 0LL;
          v9 = *Windows::Internal::StringReference::StringReference(
                  (HSTRING *)&hstringHeader,
                  L"Windows.Storage.StorageFile");
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          ActivationFactory = RoGetActivationFactory(v9, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v19);
          if ( ActivationFactory >= 0 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
                                  &v17,
                                  (__int64 *)this + 6);
            if ( ActivationFactory >= 0 )
            {
              v10 = v19;
              v16 = Buffer;
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
              v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      (__int64)&hstringHeader,
                      (const WCHAR **)&v16);
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, struct Windows::Storage::Streams::IRandomAccessStream **))(*(_QWORD *)v10 + 64LL))(
                                    v10,
                                    *(_QWORD *)(v12 + 24),
                                    v11,
                                    0LL,
                                    &v18);
              if ( ActivationFactory >= 0 )
              {
                v16 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
                ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR **))(*(_QWORD *)a2 + 64LL))(
                                      a2,
                                      &v16);
                if ( ActivationFactory >= 0 )
                {
                  hstringHeader.Reserved.Reserved1 = a2;
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v16;
                  if ( v16 )
                    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v16 + 8LL))(v16);
                  v13 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v14 = 0LL;
                  if ( v13 )
                    v14 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
                            (__int64)v13,
                            &hstringHeader);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
                  ActivationFactory = v14 == 0 ? 0x8007000E : 0;
                  if ( v14 )
                    ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Storage::Streams::IRandomAccessStream *, __int64))(*(_QWORD *)v18 + 48LL))(
                                          v18,
                                          v14);
                  if ( ActivationFactory < 0 )
                    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v16 + 48LL))(v16);
                  if ( v14 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
      }
      else
      {
        ActivationFactory = -2147024774;
      }
    }
    else
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      ActivationFactory = CreateReadOnlyRandomAccessStreamFromHBITMAP(
                            *(HBITMAP *)(*((_QWORD *)this + 6) + 8LL),
                            v7,
                            &v18);
      if ( ActivationFactory >= 0 )
      {
        v19 = 0LL;
        v22 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Storage.Streams.RandomAccessStreamReference",
          0x34u,
          0x33u);
        ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                              (__int64)v22,
                              &v19);
        if ( ActivationFactory >= 0 )
        {
          v8 = v19;
          v17 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IRandomAccessStream *, _QWORD))(*(_QWORD *)v8 + 64LL))(
                                v8,
                                v18,
                                &v17);
          if ( ActivationFactory >= 0 )
          {
            v16 = 0LL;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v16);
            ActivationFactory = (**v17)(v17, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v16);
            if ( ActivationFactory >= 0 )
              (*(void (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR *))(*(_QWORD *)a2 + 72LL))(
                a2,
                v16);
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)ActivationFactory;
}
