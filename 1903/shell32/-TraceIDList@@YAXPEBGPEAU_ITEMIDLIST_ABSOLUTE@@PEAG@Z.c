/*
 * XREFs of ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803616F8
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18035D1C4 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18035D478 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180365E00 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SS @ 0x1801BAA5C (WPP_SF_SS.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1803617AC (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 */

void __fastcall TraceIDList(const unsigned __int16 *a1, LPCITEMIDLIST pidl, unsigned __int16 *a3)
{
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xBu,
        (__int64)&WPP_fe2d918442eb3b223736a604f0a81157_Traceguids,
        a1,
        (__int64)&pszStart);
    }
  }
  else
  {
    TraceShellItem(a1, (struct IShellItem *)ppv, (unsigned __int16 *)&pszStart);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
