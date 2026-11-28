/*
 * XREFs of ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180344140
 * Callers:
 *     <none>
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180342574 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803432A0 (-GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18034505C (-_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180345140 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803452BC (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __fastcall CAppInstanceFolder::ParseDisplayName(
        CAppInstanceFolder *this,
        HWND__ *__formal,
        IBindCtx *pbc,
        wchar_t *pszDisplayName,
        unsigned int *__formal_0,
        _ITEMID_CHILD **ppidl,
        unsigned int *pdwAttributes)
{
  IBindCtx *v10; // r8
  HRESULT result; // eax
  const wchar_t *v12; // rdx

  *ppidl = 0LL;
  if ( (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"ParseWithStorageItem") )
  {
    v10 = pbc;
  }
  else
  {
    if ( (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"ParseAsContact") )
    {
      result = CAppInstanceFolder::_ParseAsContact(
                 (CAppInstanceFolder *)((char *)this - 32),
                 pszDisplayName,
                 pbc,
                 ppidl);
      goto LABEL_9;
    }
    if ( (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"BindAsBarricadePage") )
    {
      result = CAppInstanceFolder::_ParseAsBarricadePage((CAppInstanceFolder *)((char *)this - 32), v12, ppidl);
      goto LABEL_9;
    }
    v10 = 0LL;
  }
  result = CAppInstanceFolder::_ParseWithStorageItem(
             (CAppInstanceFolder *)((char *)this - 32),
             pszDisplayName,
             v10,
             ppidl);
LABEL_9:
  if ( pdwAttributes )
  {
    if ( result < 0 )
      *pdwAttributes = 0;
    else
      return CAppInstanceFolder::GetAttributesOf(this, 1u, ppidl, pdwAttributes);
  }
  return result;
}
