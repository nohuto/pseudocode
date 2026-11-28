/*
 * XREFs of ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x1803C22AC
 * Callers:
 *     ?AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z @ 0x1803C067C (-AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F8B30 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180067A70 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x1801B2B4C (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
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
