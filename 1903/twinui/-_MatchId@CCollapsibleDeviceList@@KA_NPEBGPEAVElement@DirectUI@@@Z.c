/*
 * XREFs of ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18045ED48
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___ @ 0x18045D814 (CCollapsibleDeviceList--_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045E394 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x18045EA28 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x18045E9D8 (-_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 */

bool __fastcall CCollapsibleDeviceList::_MatchId(const wchar_t *pszDeviceId, DirectUI::Element *peTile)
{
  bool v2; // di
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strID; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  memset(&strID, 0, sizeof(strID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strID);
  strID._cchStringData = -1LL;
  strID._cchStringDataCapacity = -1LL;
  if ( (int)CCollapsibleDeviceList::_GetDeviceTileID(peTile, &strID._pszStringData) >= 0
    && pszDeviceId
    && strID._pszStringData )
  {
    v2 = CompareStringOrdinal(pszDeviceId, -1, strID._pszStringData, -1, 0) == 2;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strID);
  return v2;
}
