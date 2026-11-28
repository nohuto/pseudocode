/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x180426520
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x180426A60 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, IPropertyStore **ppps)
{
  Microsoft::WRL::ComPtr<IPropertyStore> *p_spps; // rdi
  IShellItem2 *ptr; // rbx
  int v5; // ebx
  IPropertyStoreFactory *v6; // rbx
  Microsoft::WRL::ComPtr<IPropertyStoreFactory> sppsf; // [rsp+40h] [rbp-59h] BYREF
  _tagpropertykey rgProps[6]; // [rsp+50h] [rbp-49h] BYREF

  *ppps = 0LL;
  p_spps = &this->_spps;
  if ( this->_spps.ptr_ )
    goto LABEL_5;
  ptr = this->_spsi.ptr_;
  sppsf.ptr_ = 0LL;
  rgProps[0] = PKEY_Tile_Background;
  rgProps[1] = PKEY_ItemNameDisplay;
  rgProps[2] = PKEY_Tile_LongDisplayName;
  rgProps[3] = PKEY_ItemNameSortOverride;
  rgProps[4] = PKEY_AppUserModel_ID;
  rgProps[5] = PKEY_ShareTarget_Description;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsf);
  v5 = ptr->BindToHandler(
         ptr,
         0LL,
         &BHID_PropertyStore,
         &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         (void **)&sppsf.ptr_);
  if ( v5 >= 0 )
  {
    v6 = sppsf.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spps);
    v5 = ((__int64 (__fastcall *)(IPropertyStoreFactory *, _tagpropertykey *, __int64))v6->GetPropertyStoreForKeys)(
           v6,
           rgProps,
           6LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsf);
  if ( v5 >= 0 )
  {
LABEL_5:
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)p_spps);
    v5 = 0;
    *ppps = p_spps->ptr_;
  }
  return (unsigned int)v5;
}
