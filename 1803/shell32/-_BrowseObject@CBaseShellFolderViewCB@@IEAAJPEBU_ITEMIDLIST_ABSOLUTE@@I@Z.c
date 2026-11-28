/*
 * XREFs of ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1804024AC
 * Callers:
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804026A0 (-_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::_BrowseObject(IUnknown **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(
         this[5],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)ppvOut + 88LL))(
           ppvOut,
           a2,
           1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
