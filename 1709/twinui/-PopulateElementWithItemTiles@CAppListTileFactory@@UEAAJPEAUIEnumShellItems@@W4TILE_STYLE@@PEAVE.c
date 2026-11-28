/*
 * XREFs of ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BBD40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802BBB50 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BC1B4 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180466A60 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithItemTiles(
        CAppListTileFactory *this,
        IEnumShellItems *pesi,
        TILE_STYLE tileStyle,
        DirectUI::Element *peList)
{
  int inserted; // ebx
  int v9; // eax
  $4E31421AC5BC1581FD58F995AE7AE428 *pData; // rdx
  __int64 v11; // rdi
  __int64 v12; // rsi
  $4E31421AC5BC1581FD58F995AE7AE428 *v13; // rcx
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Element *pe; // [rsp+38h] [rbp-38h] BYREF
  CEndpointMonitor **ppNewItem; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::AutoDefer ad; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::DynamicArray<DirectUI::Element *,0> elNewTiles; // [rsp+58h] [rbp-18h] BYREF
  unsigned int cItems; // [rsp+A8h] [rbp+38h] BYREF

  ad._dwCookie = 0;
  ad._pElement = peList;
  DirectUI::Element::StartDefer(peList, &ad._dwCookie);
  inserted = DirectUI::Element::DestroyAll(peList, 1);
  if ( inserted < 0 )
    goto LABEL_27;
  spsi.ptr_ = 0LL;
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               &elNewTiles,
               0,
               0);
  if ( inserted < 0 )
    goto LABEL_15;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
    if ( pesi->Next(pesi, 1u, (IShellItem **)&spsi, &cItems) )
      break;
    pe = 0LL;
    inserted = CAppListTileFactory::_CreateElementForItem(this, spsi.ptr_, 0LL, tileStyle, &pe);
    if ( inserted < 0 )
      goto LABEL_15;
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)&elNewTiles,
                 *(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF,
                 &ppNewItem);
    if ( inserted < 0 )
    {
      DirectUI::Element::Destroy(pe, 0);
      break;
    }
    *ppNewItem = (CEndpointMonitor *)pe;
  }
  if ( inserted < 0 )
  {
LABEL_15:
    v9 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
  }
  else
  {
    v9 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    if ( (*(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
    {
      pData = &elNewTiles.8;
      if ( (*(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
        pData = ($4E31421AC5BC1581FD58F995AE7AE428 *)elNewTiles._Heap._pData;
      inserted = peList->Add(
                   peList,
                   (DirectUI::Element **)pData,
                   *(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF);
      v9 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    }
    if ( inserted >= 0 )
      goto LABEL_22;
  }
  if ( (v9 & 0xFFFFFFF) != 0 )
  {
    v11 = 0LL;
    v12 = v9 & 0xFFFFFFF;
    do
    {
      v13 = &elNewTiles.8;
      if ( (v9 & 0x10000000) != 0 )
        v13 = ($4E31421AC5BC1581FD58F995AE7AE428 *)elNewTiles._Heap._pData;
      DirectUI::Element::Destroy(v13->_Inplace[v11], 0);
      v9 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  v9 &= 0xF0000000;
  *(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v9;
LABEL_22:
  if ( (v9 & 0x10000000) != 0 )
  {
    if ( elNewTiles._Heap._pData )
    {
      DirectUI::HFree(elNewTiles._Heap._pData);
      elNewTiles._Heap._pData = 0LL;
      v9 = (int)elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    }
    elNewTiles._Heap._uCapacity = 0;
  }
  *(_DWORD *)&elNewTiles.DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v9 & 0xE0000000;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
LABEL_27:
  if ( ad._dwCookie )
    DirectUI::Element::EndDefer(ad._pElement, ad._dwCookie);
  return (unsigned int)inserted;
}
