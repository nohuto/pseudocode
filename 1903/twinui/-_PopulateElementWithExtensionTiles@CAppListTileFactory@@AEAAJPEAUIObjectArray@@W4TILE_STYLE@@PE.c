/*
 * XREFs of ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802ACA3C
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802AC180 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802AC250 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802AB80C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802ABA00 (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802AC020 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AC070 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AC6C0 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1802AE28C (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_PopulateElementWithExtensionTiles(
        CAppListTileFactory *this,
        IObjectArray *poa,
        TILE_STYLE tileStyle,
        DirectUI::Element *peList)
{
  CAppListTileFactory *v5; // rdi
  int inserted; // ebx
  DirectUI::ItemList *v9; // rax
  bool v10; // r15
  unsigned int v11; // esi
  DirectUI::Element *v12; // rdi
  bool v13; // dl
  int v14; // eax
  $57CBB0DB18F915C40B7F3365460FD8B5 *pData; // rdx
  __int64 v16; // rdi
  __int64 v17; // rsi
  $57CBB0DB18F915C40B7F3365460FD8B5 *v18; // rcx
  Microsoft::WRL::ComPtr<IAppListItem> spAppListItem; // [rsp+30h] [rbp-50h] BYREF
  DirectUI::Element *pe; // [rsp+38h] [rbp-48h] BYREF
  CAppListTileElement *pTile; // [rsp+40h] [rbp-40h] BYREF
  CEndpointMonitor **ppNewItem; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::AutoDefer ad; // [rsp+50h] [rbp-30h] BYREF
  DirectUI::DynamicArray<DirectUI::Element *,0> elNewTiles; // [rsp+60h] [rbp-20h] BYREF
  unsigned int cExtensions; // [rsp+D8h] [rbp+58h] BYREF

  ad._dwCookie = 0;
  v5 = this;
  ad._pElement = peList;
  DirectUI::Element::StartDefer(peList, &ad._dwCookie);
  inserted = DirectUI::Element::DestroyAll(peList, 1);
  if ( inserted < 0 )
    goto LABEL_36;
  v9 = element_cast<DirectUI::ItemList>(peList);
  v10 = v9 && DirectUI::ItemList::IsReorderable(v9);
  inserted = poa->GetCount(poa, &cExtensions);
  if ( inserted < 0 )
    goto LABEL_36;
  v11 = 0;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               &elNewTiles,
               cExtensions,
               0);
  if ( inserted < 0 )
    goto LABEL_26;
  while ( v11 < cExtensions )
  {
    spAppListItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppListItem);
    inserted = poa->GetAt(poa, v11, &GUID_b705ff87_550f_46e9_9b40_df628c8fb926, (void **)&spAppListItem);
    if ( inserted < 0 )
      goto LABEL_18;
    inserted = CAppListTileFactory::_CreateElementForAppListItem(v5, spAppListItem.ptr_, tileStyle, &pe);
    if ( inserted < 0 )
      goto LABEL_18;
    v12 = pe;
    if ( v10 )
    {
      inserted = ElementCast<CAppListTileElement>((CAppListTileElement *)pe, &pTile);
      if ( inserted < 0 )
        goto LABEL_16;
      CAppListTileElement::SetPinned(pTile, v13);
    }
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)&elNewTiles,
                 *(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF,
                 &ppNewItem);
    if ( inserted < 0 )
    {
LABEL_16:
      DirectUI::Element::Destroy(v12, 0);
      goto LABEL_17;
    }
    *ppNewItem = (CEndpointMonitor *)v12;
LABEL_17:
    v5 = this;
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppListItem);
    ++v11;
    if ( inserted < 0 )
      break;
  }
  if ( inserted < 0 )
  {
LABEL_26:
    v14 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    goto LABEL_27;
  }
  v14 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
  if ( (*(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
  {
    pData = &elNewTiles.8;
    if ( (*(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
      pData = ($57CBB0DB18F915C40B7F3365460FD8B5 *)elNewTiles._Heap._pData;
    inserted = peList->Add(
                 peList,
                 (DirectUI::Element **)pData,
                 *(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF);
    v14 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
  }
  if ( inserted < 0 )
  {
LABEL_27:
    if ( (v14 & 0xFFFFFFF) != 0 )
    {
      v16 = 0LL;
      v17 = v14 & 0xFFFFFFF;
      do
      {
        v18 = &elNewTiles.8;
        if ( (v14 & 0x10000000) != 0 )
          v18 = ($57CBB0DB18F915C40B7F3365460FD8B5 *)elNewTiles._Heap._pData;
        DirectUI::Element::Destroy(v18->_Inplace[v16], 0);
        v14 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
        ++v16;
        --v17;
      }
      while ( v17 );
    }
    v14 &= 0xF0000000;
    *(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v14;
  }
  if ( (v14 & 0x10000000) != 0 && elNewTiles._Heap._pData )
    DirectUI::HFree(elNewTiles._Heap._pData);
LABEL_36:
  if ( ad._dwCookie )
    DirectUI::Element::EndDefer(ad._pElement, ad._dwCookie);
  return (unsigned int)inserted;
}
