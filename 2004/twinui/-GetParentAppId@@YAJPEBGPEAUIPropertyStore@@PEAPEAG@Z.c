/*
 * XREFs of ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180401DF8
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1803FE8A0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x1803FF534 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804005D4 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180402B54 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180402C98 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180008DE8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180009240 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1800852DC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetParentAppId(PCWSTR pszItem, struct IPropertyStore *a2, unsigned __int16 **a3)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-10h]
  struct IPropertyStore *v9; // [rsp+68h] [rbp+18h] BYREF
  void *ppv; // [rsp+70h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v9 = a2;
    ((void (__fastcall *)(struct IPropertyStore *))lpVtbl->AddRef)(a2);
    v8 = 19;
    v7 = PKEY_AppUserModel_ParentID;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v9, &v7, a3);
LABEL_7:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v9);
    return (unsigned int)v5;
  }
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v9,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           0,
           (__int64)&PKEY_AppUserModel_ParentID,
           1u);
    if ( v5 >= 0 )
    {
      v8 = 19;
      v7 = PKEY_AppUserModel_ParentID;
      v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64)&v9, &v7, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_7;
  }
  return (unsigned int)v5;
}
