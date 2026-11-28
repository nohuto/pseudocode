/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1801ED240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D8754 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801F3760 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801F5650 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801F6654 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801F7B88 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, unsigned int a4)
{
  unsigned int v8; // eax
  BOOL v9; // esi
  int v10; // edi
  struct _ITEMIDLIST_RELATIVE *v11; // rcx
  struct _ITEMIDLIST_RELATIVE *v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v8 = *(_DWORD *)(a1 + 472) & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 472) = v8;
  v9 = 0;
  v10 = 0;
  v13 = 0LL;
  if ( a3 && *a3 )
  {
    ppvOut = 0LL;
    if ( (v8 & 0x100000) != 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v9 = IUnknown_QueryService(
             *(IUnknown **)(a1 + 224),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0;
    }
    v10 = CDefView::_ExecuteRename((CDefView *)(a1 - 328), a2, a3, a4, &v13);
    if ( v10 >= 0 && v13 )
    {
      if ( v9 )
      {
        pv = 0LL;
        if ( (int)SHILCombine(
                    *(const ITEMIDLIST **)(a1 + 392),
                    (const ITEMIDLIST *)v13,
                    (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 328), (const struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
        CoTaskMemFree(pv);
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)(a1 - 328), v13, 0x19u, 1, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 256));
  if ( v10 >= 0 && !a4 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 328), v13);
  v11 = v13;
  v13 = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)v10;
}
