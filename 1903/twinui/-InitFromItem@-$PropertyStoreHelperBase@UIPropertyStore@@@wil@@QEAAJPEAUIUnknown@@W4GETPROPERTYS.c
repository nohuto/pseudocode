/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C7744
 * Callers:
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801C65EC (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1804294D0 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18042A608 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        wil::PropertyStoreHelperBase<IPropertyStore> *this,
        IUnknown *pItem,
        unsigned int flags,
        const _tagpropertykey *rgKeys,
        unsigned int cKeys)
{
  int v9; // ebx
  IShellItem2 *ptr; // rbx
  Microsoft::WRL::ComPtr<IShellItem2> item2; // [rsp+58h] [rbp+10h] BYREF

  item2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item2);
  v9 = pItem->QueryInterface(pItem, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&item2);
  if ( v9 >= 0 )
  {
    ptr = item2.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
    v9 = ptr->GetPropertyStoreForKeys(
           ptr,
           rgKeys,
           cKeys,
           (GETPROPERTYSTOREFLAGS)flags,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)&this->m_propStore.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item2);
  return (unsigned int)v9;
}
