/*
 * XREFs of ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x180160280
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x180160324 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015C3F0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetForceDownload(IShellItem *pShellItem, bool fForceDownload)
{
  int v3; // ebx
  __int16 v5; // [rsp+28h] [rbp-20h] BYREF
  __int16 v6; // [rsp+30h] [rbp-18h]
  CPropertyStoreHelper propStoreTemp; // [rsp+60h] [rbp+18h] BYREF

  propStoreTemp._pStore = 0LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStoreTemp, pShellItem, GPS_TEMPORARY);
  if ( v3 >= 0 )
  {
    v5 = 11;
    if ( fForceDownload )
      v6 = -1;
    else
      v6 = 0;
    v3 = propStoreTemp._pStore->SetValue(
           propStoreTemp._pStore,
           &PKEY_ExecuteAssociations_ForceDownload,
           (const tagPROPVARIANT *)&v5);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStoreTemp);
  return (unsigned int)v3;
}
