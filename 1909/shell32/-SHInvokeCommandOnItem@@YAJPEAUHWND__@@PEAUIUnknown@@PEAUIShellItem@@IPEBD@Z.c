/*
 * XREFs of ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x1803C056C
 * Callers:
 *     ?AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z @ 0x1803BE9CC (-AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F8148 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1800BEF54 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x1801B4904 (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall SHInvokeCommandOnItem(const WCHAR *pszPath, DWORD dwAttrb, struct IShellItem *a3)
{
  int ParentAndChildIDListFromItem; // ebx
  LPVOID pv; // [rsp+50h] [rbp-38h] BYREF
  struct IShellFolder *v8; // [rsp+58h] [rbp-30h] BYREF

  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a3,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = _InvokeCommandOnChildIDs(
                                     pszPath,
                                     dwAttrb,
                                     v8,
                                     (const struct _ITEMID_CHILD *const *)&pv,
                                     1u);
    CoTaskMemFree(pv);
    ((void (__fastcall *)(struct IShellFolder *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
