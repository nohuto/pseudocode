/*
 * XREFs of ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x180245DA0
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18024A348 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1801A771C (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180246558 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180246558.c)
 */

__int64 __fastcall GetForceDownload(struct IShellItem *a1, bool *a2)
{
  int As; // ebx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  *a2 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, a1);
  if ( As >= 0 )
  {
    v6 = 100;
    v5 = PKEY_ExecuteAssociations_ForceDownload;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&v7, &v5, a2);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v7);
  return (unsigned int)As;
}
