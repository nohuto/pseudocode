/*
 * XREFs of _lambda_3c2f72a9f9d69145dde68754adb8ff83_::operator() @ 0x18045D8D0
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_3c2f72a9f9d69145dde68754adb8ff83___ @ 0x18045D77C (CCollapsibleDeviceList--_ForEachTile__lambda_3c2f72a9f9d69145dde68754adb8ff83___.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AC070 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEBG@Z @ 0x18045E95C (-_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x18045E9D8 (-_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 */

bool __fastcall lambda_3c2f72a9f9d69145dde68754adb8ff83_::operator()(DirectUI::Element *peTile, CEndpointMonitor *a2)
{
  int inserted; // eax
  int v5; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strTileID; // [rsp+20h] [rbp-28h] BYREF
  CEndpointMonitor **ppNewItem; // [rsp+50h] [rbp+8h] BYREF

  memset(&strTileID, 0, sizeof(strTileID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strTileID);
  strTileID._cchStringData = -1LL;
  strTileID._cchStringDataCapacity = -1LL;
  if ( CCollapsibleDeviceList::_GetDeviceTileID((DirectUI::Element *)a2, &strTileID._pszStringData) >= 0
    && CProjectDeviceList::_FindDisplayItemByID(
         (const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *)peTile->__vftable,
         strTileID._pszStringData) == -1 )
  {
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 *(DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> **)peTile->_hgDisplayNode,
                 **(_DWORD **)peTile->_hgDisplayNode & 0xFFFFFFF,
                 &ppNewItem);
    if ( inserted >= 0 )
      *ppNewItem = a2;
    *(_DWORD *)peTile->_pBehaviorStore = inserted;
  }
  v5 = *(_DWORD *)peTile->_pBehaviorStore >> 31;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strTileID);
  return v5;
}
