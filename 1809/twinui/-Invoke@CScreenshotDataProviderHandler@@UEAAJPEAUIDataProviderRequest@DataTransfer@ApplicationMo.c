/*
 * XREFs of ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180433A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18002C548 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x180118EBC (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803676C0 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x18043261C (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1804329A8 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1804329A8.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x180433514 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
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
  unsigned int v12; // r8d
  __int64 v13; // rax
  void *v14; // rax
  __int64 v15; // rdi
  WCHAR *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, WCHAR **); // [rsp+38h] [rbp-C8h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v22; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v23; // [rsp+70h] [rbp-90h]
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
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"Bitmap", 7u, 6u);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)string,
                         v23,
                         v6) )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD6u, Buffer, 260) - 1) <= 0x103 )
      {
        ActivationFactory = PathCchAddExtension(Buffer, 0x104uLL, L".png");
        if ( ActivationFactory >= 0 )
        {
          v20 = 0LL;
          v9 = *Windows::Internal::StringReference::StringReference((HSTRING *)&v22, L"Windows.Storage.StorageFile");
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          ActivationFactory = RoGetActivationFactory(v9, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v20);
          if ( ActivationFactory >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
                                  &v18,
                                  (__int64 *)this + 6);
            if ( ActivationFactory >= 0 )
            {
              v10 = v20;
              v17 = Buffer;
              v19 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
              v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
              v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      (__int64)&v22,
                      (const WCHAR **)&v17,
                      v12);
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, struct Windows::Storage::Streams::IRandomAccessStream **))(*(_QWORD *)v10 + 64LL))(
                                    v10,
                                    *(_QWORD *)(v13 + 24),
                                    v11,
                                    0LL,
                                    &v19);
              if ( ActivationFactory >= 0 )
              {
                v17 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
                ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR **))(*(_QWORD *)a2 + 64LL))(
                                      a2,
                                      &v17);
                if ( ActivationFactory >= 0 )
                {
                  v22.Reserved.Reserved1 = a2;
                  *(_QWORD *)&v22.Reserved.Reserved2[8] = v17;
                  if ( v17 )
                    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v17 + 8LL))(v17);
                  v14 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v15 = 0LL;
                  if ( v14 )
                    v15 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
                            (__int64)v14,
                            &v22);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22.Reserved.Reserved2[8]);
                  ActivationFactory = v15 == 0 ? 0x8007000E : 0;
                  if ( v15 )
                    ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Storage::Streams::IRandomAccessStream *, __int64))(*(_QWORD *)v19 + 48LL))(
                                          v19,
                                          v15);
                  if ( ActivationFactory < 0 )
                    (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v17 + 48LL))(v17);
                  if ( v15 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        }
      }
      else
      {
        ActivationFactory = -2147024774;
      }
    }
    else
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      ActivationFactory = CreateReadOnlyRandomAccessStreamFromHBITMAP(
                            *(HBITMAP *)(*((_QWORD *)this + 6) + 8LL),
                            v7,
                            &v19);
      if ( ActivationFactory >= 0 )
      {
        v20 = 0LL;
        v23 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v22,
          L"Windows.Storage.Streams.RandomAccessStreamReference",
          0x34u,
          0x33u);
        ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                              (__int64)v23,
                              &v20);
        if ( ActivationFactory >= 0 )
        {
          v8 = v20;
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IRandomAccessStream *, _QWORD))(*(_QWORD *)v8 + 64LL))(
                                v8,
                                v19,
                                &v18);
          if ( ActivationFactory >= 0 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v17);
            ActivationFactory = (**v18)(v18, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v17);
            if ( ActivationFactory >= 0 )
              (*(void (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR *))(*(_QWORD *)a2 + 72LL))(
                a2,
                v17);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)ActivationFactory;
}
