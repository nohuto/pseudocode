/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180183160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801897E4 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18018B48C (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18018C390 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18018D5F8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, unsigned int a4)
{
  BOOL v4; // esi
  unsigned int v5; // eax
  int v10; // edi
  const ITEMIDLIST *v11; // rcx
  struct _ITEMIDLIST_RELATIVE *v12; // rcx
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 472) & 0xFFFFFFDF;
  v14 = 0LL;
  *(_DWORD *)(a1 + 472) = v5;
  v10 = 0;
  if ( a3 && *a3 )
  {
    ppvOut = 0LL;
    if ( (v5 & 0x100000) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&ppvOut);
      v4 = IUnknown_QueryService(
             *(IUnknown **)(a1 + 224),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0;
    }
    v10 = CDefView::_ExecuteRename((CDefView *)(a1 - 328), a2, a3, a4, &v14);
    if ( v10 >= 0 && v14 )
    {
      if ( v4 )
      {
        v11 = *(const ITEMIDLIST **)(a1 + 392);
        pv = 0LL;
        if ( (int)SHILCombine(v11, (const ITEMIDLIST *)v14, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 328), (const struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
        CoTaskMemFree(pv);
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)(a1 - 328), v14, 0x19u, 1, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&ppvOut);
  }
  SafeRelease<IDataObject>((CIDLDataObj **)(a1 + 256));
  if ( v10 >= 0 && !a4 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 328), v14);
  v12 = v14;
  v14 = 0LL;
  CoTaskMemFree(v12);
  return (unsigned int)v10;
}
