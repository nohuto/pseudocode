/*
 * XREFs of ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58
 * Callers:
 *     ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUITransferDestination@@AAPAUIShellItem@@@Z @ 0x69AD2D16 (--$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AAPAUIShellItem@@@Details@WRL@Mi.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@@Z @ 0x69AD3B0C (-RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecuri.c)
 *     ?_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69B1227F (-_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z.c)
 *     ?SetItem@CObservableItem@@UAGJPAUIItem@@@Z @ 0x69BCBD30 (-SetItem@CObservableItem@@UAGJPAUIItem@@@Z.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF4852 (-CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z @ 0x69C145E9 (-InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z @ 0x69C59324 (-RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z.c)
 *     ?RuntimeClassInitialize@CLocationFolderUI@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@@Z @ 0x69CA38F2 (-RuntimeClassInitialize@CLocationFolderUI@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@@Z.c)
 *     ?_InitFromItem@CRichTypeAheadResult@@AAEJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x69CADDE2 (-_InitFromItem@CRichTypeAheadResult@@AAEJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IShellItem>::operator=(int *this, int a2)
{
  int v4; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v4);
    v4 = *this;
    *this = a2;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v4);
  }
  return this;
}
