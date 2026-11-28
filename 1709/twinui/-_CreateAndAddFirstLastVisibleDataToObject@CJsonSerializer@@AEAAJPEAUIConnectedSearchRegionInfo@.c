/*
 * XREFs of ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180206A04
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180206B44 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180206EFC (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207100 (-_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(
        CJsonSerializer *this,
        IConnectedSearchRegionInfo *pRegionData,
        Windows::Data::Json::IJsonObject *pObject)
{
  IConnectedSearchRegionInfo_vtbl *v6; // rax
  int v7; // ebx
  HRESULT v8; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLastVisibleItemId; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFirstVisibleItemId; // [rsp+38h] [rbp-18h] BYREF
  unsigned int uFirstVisibleIndex; // [rsp+78h] [rbp+28h] BYREF
  unsigned int uLastVisibleIndex; // [rsp+88h] [rbp+38h] BYREF

  memset(&spszFirstVisibleItemId, 0, sizeof(spszFirstVisibleItemId));
  memset(&spszLastVisibleItemId, 0, sizeof(spszLastVisibleItemId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLastVisibleItemId);
  spszLastVisibleItemId._cchStringData = -1LL;
  spszLastVisibleItemId._cchStringDataCapacity = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFirstVisibleItemId);
  v6 = pRegionData->__vftable;
  spszFirstVisibleItemId._cchStringData = -1LL;
  spszFirstVisibleItemId._cchStringDataCapacity = -1LL;
  if ( v6->GetFirstLastVisibleItemIds(
         pRegionData,
         &spszFirstVisibleItemId._pszStringData,
         &spszLastVisibleItemId._pszStringData) < 0 )
  {
    if ( pRegionData->GetFirstLastVisibleItemIndexes(pRegionData, &uFirstVisibleIndex, &uLastVisibleIndex) < 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v7 = CJsonSerializer::_CreateAndSetNumberValue(this, L"FirstVisibleIndex", (double)(int)uFirstVisibleIndex, pObject);
    if ( v7 >= 0 )
    {
      v8 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LastVisibleIndex", (double)(int)uLastVisibleIndex, pObject);
      goto LABEL_7;
    }
  }
  else
  {
    v7 = CJsonSerializer::_CreateAndSetVisibleItem(
           this,
           L"FirstVisibleItem",
           spszFirstVisibleItemId._pszStringData,
           pObject);
    if ( v7 >= 0 )
    {
      v8 = CJsonSerializer::_CreateAndSetVisibleItem(
             this,
             L"LastVisibleItem",
             spszLastVisibleItemId._pszStringData,
             pObject);
LABEL_7:
      v7 = v8;
    }
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLastVisibleItemId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFirstVisibleItemId);
  return (unsigned int)v7;
}
