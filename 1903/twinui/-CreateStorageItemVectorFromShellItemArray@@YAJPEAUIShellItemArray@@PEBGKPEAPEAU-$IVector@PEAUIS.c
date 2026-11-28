/*
 * XREFs of ?CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180423040
 * Callers:
 *     ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180423248 (-CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU-$IVectorView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180157AB4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_180157AB4.c)
 *     ?InsertAtInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStorageItem@Storage@5@_N@Z @ 0x18015C5B0 (-InsertAtInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISt.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C80C (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 *     ?Make@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@2345@PEAPEAV12345@@Z @ 0x18015E1A8 (-Make@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem@St.c)
 */

__int64 __fastcall CreateStorageItemVectorFromShellItemArray(
        IShellItemArray *pShellItemArray,
        const wchar_t *pszPackageFamilyName,
        unsigned int ppStorageItemVector,
        IUnknown **a4)
{
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0> > *v7; // rcx
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0> >::permission *v8; // r8
  int CanCastTo; // edi
  unsigned int v10; // r14d
  Windows::Foundation::Collections::Internal::AgileVector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,0> *ptr; // rbx
  int StorageItemFromShellItem_FullTrustCaller_ForPackage; // eax
  const _GUID *v13; // rcx
  const _GUID *v14; // rcx
  const _GUID *v15; // r9
  const _GUID *v16; // rdx
  bool *v17; // r9
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *p_spStorageItem; // [rsp+20h] [rbp-20h]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,0> > spStorageItemVector; // [rsp+38h] [rbp-8h] BYREF
  unsigned int dwNumItems; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spStorageItem; // [rsp+88h] [rbp+48h] BYREF

  dwNumItems = ppStorageItemVector;
  *a4 = 0LL;
  spStorageItemVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,0> > *)&spStorageItemVector);
  CanCastTo = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::Make(
                v7,
                &spStorageItemVector.ptr_,
                v8);
  if ( CanCastTo >= 0 )
  {
    v10 = 0;
    CanCastTo = pShellItemArray->GetCount(pShellItemArray, &dwNumItems);
    if ( CanCastTo >= 0 )
    {
      ptr = spStorageItemVector.ptr_;
      do
      {
        if ( v10 >= dwNumItems )
          break;
        spShellItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
        CanCastTo = pShellItemArray->GetItemAt(pShellItemArray, v10, (IShellItem **)&spShellItem);
        if ( CanCastTo >= 0 )
        {
          spStorageItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItem);
          if ( (int)CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage(
                      spShellItem.ptr_,
                      1LL,
                      &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                      &spStorageItem,
                      p_spStorageItem) >= 0
            || ((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItem),
                 !pszPackageFamilyName)
              ? (StorageItemFromShellItem_FullTrustCaller_ForPackage = CreateStorageItemFromShellItem_FullTrustCaller(
                                                                         spShellItem.ptr_,
                                                                         1LL,
                                                                         &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                                                                         &spStorageItem))
              : (p_spStorageItem = &spStorageItem,
                 StorageItemFromShellItem_FullTrustCaller_ForPackage = CreateStorageItemFromShellItem_FullTrustCaller_ForPackage(
                                                                         spShellItem.ptr_,
                                                                         9LL,
                                                                         pszPackageFamilyName,
                                                                         &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30)),
                CanCastTo = StorageItemFromShellItem_FullTrustCaller_ForPackage,
                StorageItemFromShellItem_FullTrustCaller_ForPackage >= 0) )
          {
            CanCastTo = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::InsertAtInternal(
                          ptr,
                          0,
                          spStorageItem.ptr_,
                          1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItem);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
        ++v10;
      }
      while ( CanCastTo >= 0 );
      if ( CanCastTo >= 0 )
      {
        *a4 = 0LL;
        if ( InlineIsEqualGUID(&GUID_802508e2_9c2c_5b91_89a8_39bcf7223344, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          *a4 = ptr;
          ptr->AddRef(ptr);
          CanCastTo = 0;
          goto LABEL_22;
        }
        if ( InlineIsEqualGUID(v14, v15) )
        {
          *a4 = ptr;
          CanCastTo = 0;
LABEL_20:
          (*a4)->AddRef(*a4);
          goto LABEL_22;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>::CanCastTo(
                      &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>,
                      v16,
                      (void **)a4,
                      v17);
        if ( CanCastTo >= 0 )
          goto LABEL_20;
      }
    }
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,0> > *)&spStorageItemVector);
  return (unsigned int)CanCastTo;
}
