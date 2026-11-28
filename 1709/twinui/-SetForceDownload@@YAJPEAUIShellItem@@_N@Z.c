/*
 * XREFs of ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x1801AB864
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801AB900 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801A7770 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

// Hidden C++ exception states: #wind=1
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
