/*
 * XREFs of ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18014D358
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18014DF9C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D27C (-GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetOriginURLFromExpandoProperties(IShellItem *psi, wchar_t **ppszOriginURL)
{
  int NamedPropertyStoreFromPropVariant; // ebx
  INamedPropertyStore *v5; // rdx
  CPropVariant spropvarValue; // [rsp+28h] [rbp-38h] BYREF
  CPropVariant spropvarProperties; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<INamedPropertyStore> spnps; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+88h] [rbp+28h] BYREF

  *ppszOriginURL = 0LL;
  spsi2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2);
  NamedPropertyStoreFromPropVariant = psi->QueryInterface(
                                        psi,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        (void **)&spsi2);
  if ( NamedPropertyStoreFromPropVariant >= 0 )
  {
    spropvarProperties.vt = 0;
    NamedPropertyStoreFromPropVariant = spsi2.ptr_->GetProperty(
                                          spsi2.ptr_,
                                          &PKEY_ExpandoProperties,
                                          &spropvarProperties);
    if ( NamedPropertyStoreFromPropVariant >= 0 )
    {
      spnps.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spnps);
      NamedPropertyStoreFromPropVariant = GetNamedPropertyStoreFromPropVariant(
                                            &spropvarProperties,
                                            v5,
                                            (void **)&spnps.ptr_);
      if ( NamedPropertyStoreFromPropVariant >= 0 )
      {
        spropvarValue.vt = 0;
        NamedPropertyStoreFromPropVariant = spnps.ptr_->GetNamedValue(spnps.ptr_, L"OriginURL", &spropvarValue);
        if ( NamedPropertyStoreFromPropVariant >= 0 )
          NamedPropertyStoreFromPropVariant = PropVariantToStringAlloc(&spropvarValue, ppszOriginURL);
        PropVariantClear(&spropvarValue);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spnps);
    }
    PropVariantClear(&spropvarProperties);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2);
  return (unsigned int)NamedPropertyStoreFromPropVariant;
}
