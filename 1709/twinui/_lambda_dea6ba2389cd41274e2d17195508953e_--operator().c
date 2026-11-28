/*
 * XREFs of _lambda_dea6ba2389cd41274e2d17195508953e_::operator() @ 0x1804A27B8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Storage::StorageFile_____ptr64_Windows::Storage::IStorageFile_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase___lambda_dea6ba2389cd41274e2d17195508953e___1_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1804A32E0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1804A32E0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18019B40C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PEAUIS.c)
 *     ?InsertAtInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStorageItem@Storage@5@_N@Z @ 0x1801A79C8 (-InsertAtInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISt.c)
 *     ?Make@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@2345@PEAPEAV12345@@Z @ 0x1801A9170 (-Make@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem@St.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18026CDA8 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 */

__int64 __fastcall lambda_dea6ba2389cd41274e2d17195508953e_::operator()(
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *pOperation,
        __int64 a2)
{
  int v4; // ebx
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *> *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> spStorageFile; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,0> > sprgStorageItems; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spStorageItem; // [rsp+68h] [rbp+38h] BYREF

  spStorageFile.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFile);
  v4 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &spStorageFile);
  if ( v4 >= 0 )
  {
    spStorageItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItem);
    v4 = spStorageFile.ptr_->QueryInterface(
           spStorageFile.ptr_,
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           (void **)&spStorageItem);
    if ( v4 >= 0 )
    {
      sprgStorageItems.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0> > *)&sprgStorageItems);
      v4 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::Make(
             v5,
             &sprgStorageItems.ptr_);
      if ( v4 >= 0 )
      {
        v4 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::InsertAtInternal(
               sprgStorageItems.ptr_,
               0,
               spStorageItem.ptr_,
               1);
        if ( v4 >= 0 )
        {
          spInspectable.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
          v4 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>>(
                 sprgStorageItems.ptr_,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 (void **)&spInspectable.ptr_);
          if ( v4 >= 0 )
            v4 = (*((__int64 (__fastcall **)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>_vtbl *, IInspectable *))pOperation->QueryInterface
                  + 9))(
                   pOperation->__vftable,
                   spInspectable.ptr_);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0> > *)&sprgStorageItems);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItem);
  }
  (*((void (__fastcall **)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>_vtbl *))pOperation[1].QueryInterface
   + 6))(pOperation[1].__vftable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFile);
  return (unsigned int)v4;
}
