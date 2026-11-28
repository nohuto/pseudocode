/*
 * XREFs of ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AC6C0
 * Callers:
 *     ?CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802ABE60 (-CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802ACA3C (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802AB80C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AC804 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForAppListItem(
        CAppListTileFactory *this,
        IAppListItem *pAppListItem,
        TILE_STYLE tileStyle,
        DirectUI::Element **ppe)
{
  int ElementForItem; // ebx
  DirectUI::Element *ptr; // rdi
  Microsoft::WRL::ComPtr<IShellItem> spsiApp; // [rsp+30h] [rbp-10h] BYREF
  CAppListTileElement *pTile; // [rsp+38h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> sppsDisplayProps; // [rsp+88h] [rbp+48h] BYREF

  *ppe = 0LL;
  spsiApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
  ElementForItem = pAppListItem->GetShellItem(
                     pAppListItem,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&spsiApp);
  if ( ElementForItem >= 0 )
  {
    sppsDisplayProps.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsDisplayProps);
    ElementForItem = pAppListItem->GetDisplayProperties(pAppListItem, (IPropertyStore **)&sppsDisplayProps);
    if ( ElementForItem >= 0 )
    {
      ElementForItem = CAppListTileFactory::_CreateElementForItem(
                         this,
                         spsiApp.ptr_,
                         sppsDisplayProps.ptr_,
                         tileStyle,
                         (DirectUI::Element **)&speli);
      if ( ElementForItem >= 0 )
      {
        ptr = (DirectUI::Element *)speli.ptr_;
        ElementForItem = ElementCast<CAppListTileElement>((CAppListTileElement *)speli.ptr_, &pTile);
        if ( ElementForItem < 0 )
          goto LABEL_8;
        speli.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
        ElementForItem = pAppListItem->GetExtensionListItem(pAppListItem, (IExtensionListItem **)&speli);
        if ( ElementForItem >= 0 )
        {
          Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
            (Microsoft::WRL::ComPtr<ISplashScreen> *)&pTile->_spAppExtension,
            (ISplashScreen *)speli.ptr_);
          ElementForItem = 0;
          *ppe = ptr;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
        if ( ElementForItem < 0 )
LABEL_8:
          DirectUI::Element::Destroy(ptr, 0);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sppsDisplayProps);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
  return (unsigned int)ElementForItem;
}
