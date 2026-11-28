/*
 * XREFs of ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x180247F70
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x180247FFC (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180246558 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180246558.c)
 */

__int64 __fastcall SetForceDownload(struct IShellItem *a1, char a2)
{
  int v3; // ebx
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v7, a1);
  if ( v3 >= 0 )
  {
    v5 = 11;
    if ( a2 )
      v6 = -1;
    else
      v6 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v7 + 48LL))(
           v7,
           &PKEY_ExecuteAssociations_ForceDownload,
           &v5);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v7);
  return (unsigned int)v3;
}
