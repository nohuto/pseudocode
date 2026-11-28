/*
 * XREFs of ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x180315700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015BF24 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1803157FC (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CAppInstanceView::DoesItemMatchViewFilter(CAppInstanceView *this, IShellItem *psi)
{
  char v4; // di
  IShellItem2 *ptr; // rbx
  IPropertyInfoProvider *v6; // r9
  IQueryContinue *v8; // [rsp+20h] [rbp-38h]
  Microsoft::WRL::ComPtr<IPropertyStore> spps; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(psi) )
  {
    spsi2.ptr_ = 0LL;
    spps.ptr_ = 0LL;
    if ( !this->_itemIdsSelected._parrayT
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2),
          psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&spsi2) >= 0)
      && (ptr = spsi2.ptr_,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spps),
          ptr->GetPropertyStore(
            ptr,
            GPS_FASTPROPERTIESONLY,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            (void **)&spps.ptr_) >= 0)
      && DoesPropertyStoreMatchFilter(spps.ptr_, (IFilterCondition *)this->_itemIdsSelected._parrayT, psi, v6, v8) )
    {
      v4 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spps);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2);
  }
  return v4;
}
