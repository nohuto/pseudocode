/*
 * XREFs of ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x18031D1E4
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x180314760 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 *     ?ProvideCurrentLocation@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x18031A830 (-ProvideCurrentLocation@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z.c)
 *     ?ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x18031A920 (-ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18031F0A0 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1802AA1F0 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_CreateDelegateAppItem(
        CAppInstanceView *this,
        const wchar_t *pszItemId,
        IBindCtx *pbcItemContext,
        IShellItem **ppsiWrapped)
{
  _ITEMIDLIST_RELATIVE *v8; // rdx
  int v9; // ebx
  unsigned int *ppvItem; // [rsp+20h] [rbp-38h]
  CCoTaskMemPtr<_ITEMID_CHILD> spidlParsed; // [rsp+60h] [rbp+8h] BYREF

  *ppsiWrapped = 0LL;
  spidlParsed._obj = 0LL;
  IUnknown_SetSite(this->_spsf.ptr_, this);
  v9 = ParseDisplayNameChild(this->_spsf.ptr_, v8, pbcItemContext, pszItemId, ppvItem, &spidlParsed._obj);
  IUnknown_SetSite(this->_spsf.ptr_, 0LL);
  if ( v9 >= 0 )
    v9 = SHCreateItemWithParent(
           0LL,
           this->_spsf.ptr_,
           spidlParsed._obj,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)ppsiWrapped);
  CoTaskMemFree((LPVOID)spidlParsed._obj);
  return (unsigned int)v9;
}
