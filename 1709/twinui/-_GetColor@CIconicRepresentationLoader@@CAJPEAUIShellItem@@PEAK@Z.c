/*
 * XREFs of ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x180277DBC
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x180277B20 (-SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180277EB4 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180208500 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_GetColor(IShellItem *pItem, unsigned int *pclr)
{
  int v4; // ebx
  int v5; // eax
  _tagpropertykey v7; // [rsp+30h] [rbp-28h] BYREF
  CPropertyStoreHelper propStore; // [rsp+68h] [rbp+10h] BYREF

  *pclr = 0;
  CPropertyStoreHelper::CPropertyStoreHelper(
    (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
    0LL);
  v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, pItem, GPS_DEFAULT, &PKEY_Tile_Background, 1u);
  if ( v4 >= 0 )
  {
    v7 = PKEY_Tile_Background;
    v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
           (wil::PropertyStoreHelperBase<IPropertyStore> *)&propStore,
           &v7,
           pclr);
    *pclr |= 0xFF000000;
    v4 = v5;
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
  return (unsigned int)v4;
}
