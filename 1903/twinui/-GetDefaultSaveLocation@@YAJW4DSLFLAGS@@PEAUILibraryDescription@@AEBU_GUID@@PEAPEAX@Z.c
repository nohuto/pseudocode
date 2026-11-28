/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180336390
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803366B8 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030C7B0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x180334994 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180334A18 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180335BE8 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18033717C (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180337974 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetDefaultSaveLocation(DSLFLAGS pld, ILibraryDescription *ppv, const _GUID *flags, void **a4)
{
  unsigned int v6; // edi
  const _tagpropertykey *v7; // r15
  const wchar_t *v8; // r12
  int v9; // r13d
  int AsBoolWith; // ebx
  ILocationDescription *ptr; // rbx
  bool v12; // r8
  const _GUID *v13; // rdx
  bool v14; // r8
  bool v15; // r8
  const _GUID *v16; // rdx
  Microsoft::WRL::ComPtr<IShellItem> *p_spsiFallbackSaveLocation; // r8
  IShellItem *v18; // rcx
  Microsoft::WRL::ComPtr<ILocationDescription> splocd; // [rsp+20h] [rbp-69h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+28h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiOwnerSaveLocation; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiFallbackSaveLocation; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiDefaultSaveLocation; // [rsp+40h] [rbp-49h] BYREF
  wil::NamedPropertyStoreHelper namedPropStore; // [rsp+48h] [rbp-41h] BYREF
  _tagpropertykey v26; // [rsp+50h] [rbp-39h] BYREF
  _tagpropertykey v27; // [rsp+70h] [rbp-19h] BYREF
  __int64 v28; // [rsp+90h] [rbp+7h]
  DSLFLAGS fDefaultSaveLocation; // [rsp+F0h] [rbp+67h] BYREF
  bool fOwnerDefaultSaveLocation; // [rsp+F8h] [rbp+6Fh] BYREF
  const _GUID *fFallbackSaveLocation; // [rsp+100h] [rbp+77h] BYREF
  unsigned int cLocations; // [rsp+108h] [rbp+7Fh] BYREF

  fFallbackSaveLocation = flags;
  fDefaultSaveLocation = pld;
  v28 = -2LL;
  v6 = 0;
  *a4 = 0LL;
  v7 = &PKEY_IsDefaultNonOwnerSaveLocation;
  if ( DoesCurrentUserOwnLibrary(ppv) )
    v7 = &PKEY_IsDefaultSaveLocation;
  v8 = L"IsFallbackNonOwnerSaveLocation";
  if ( DoesCurrentUserOwnLibrary(ppv) )
    v8 = L"IsFallbackSaveLocation";
  v9 = operator==(v7, &PKEY_IsDefaultNonOwnerSaveLocation);
  spsiDefaultSaveLocation.ptr_ = 0LL;
  spsiFallbackSaveLocation.ptr_ = 0LL;
  spsiOwnerSaveLocation.ptr_ = 0LL;
  AsBoolWith = ppv->GetLocationCount(ppv, &cLocations);
  if ( cLocations )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_33;
      splocd.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&splocd);
      AsBoolWith = ppv->GetLocationAt(ppv, v6, (ILocationDescription **)&splocd);
      if ( AsBoolWith >= 0 && !IsLibraryLocationOwnedByAnotherMachine(splocd.ptr_) )
        break;
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&splocd);
      if ( ++v6 >= cLocations )
        goto LABEL_27;
    }
    propStore.m_propStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propStore);
    ptr = splocd.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
    AsBoolWith = ptr->GetPropertyStore(
                   ptr,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   (void **)&propStore.m_propStore.ptr_);
    if ( AsBoolWith < 0
      || (v26 = *v7,
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &propStore,
                         &v26,
                         v12,
                         (bool *)&fDefaultSaveLocation),
          AsBoolWith < 0) )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
      goto LABEL_26;
    }
    if ( (_BYTE)fDefaultSaveLocation )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiDefaultSaveLocation);
      AsBoolWith = GetValidatedLocationItem(splocd.ptr_, v13, (void **)&spsiDefaultSaveLocation.ptr_);
      goto LABEL_25;
    }
    if ( spsiDefaultSaveLocation.ptr_ || spsiFallbackSaveLocation.ptr_ )
      goto LABEL_25;
    namedPropStore.m_propStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&namedPropStore);
    AsBoolWith = propStore.m_propStore.ptr_->QueryInterface(
                   propStore.m_propStore.ptr_,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   (void **)&namedPropStore);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     &namedPropStore,
                     v8,
                     v14,
                     (bool *)&fFallbackSaveLocation);
      if ( AsBoolWith >= 0 )
      {
        if ( (_BYTE)fFallbackSaveLocation )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiFallbackSaveLocation);
          p_spsiFallbackSaveLocation = &spsiFallbackSaveLocation;
        }
        else
        {
          if ( !v9 )
            goto LABEL_24;
          if ( spsiOwnerSaveLocation.ptr_ )
            goto LABEL_24;
          v27 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &propStore,
                         &v27,
                         v15,
                         &fOwnerDefaultSaveLocation);
          if ( AsBoolWith < 0 )
            goto LABEL_24;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiOwnerSaveLocation);
          p_spsiFallbackSaveLocation = &spsiOwnerSaveLocation;
        }
        AsBoolWith = GetValidatedLocationItem(splocd.ptr_, v16, (void **)&p_spsiFallbackSaveLocation->ptr_);
      }
    }
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&namedPropStore);
    goto LABEL_25;
  }
LABEL_27:
  if ( AsBoolWith >= 0 )
  {
    v18 = spsiDefaultSaveLocation.ptr_;
    if ( spsiDefaultSaveLocation.ptr_
      || (v18 = spsiFallbackSaveLocation.ptr_) != 0LL
      || (v18 = spsiOwnerSaveLocation.ptr_) != 0LL )
    {
      AsBoolWith = v18->QueryInterface(v18, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    }
    else
    {
      AsBoolWith = -2144927232;
    }
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiOwnerSaveLocation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiFallbackSaveLocation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiDefaultSaveLocation);
  return (unsigned int)AsBoolWith;
}
