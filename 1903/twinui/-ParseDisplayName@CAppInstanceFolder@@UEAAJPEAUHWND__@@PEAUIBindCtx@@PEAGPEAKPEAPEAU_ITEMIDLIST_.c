/*
 * XREFs of ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18030F050
 * Callers:
 *     <none>
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18030CE84 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18030DFC0 (-GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803102C4 (-_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803103B4 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031053C (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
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
  CAppInstanceFolder *v7; // rsi
  IBindCtx *v11; // r8
  HRESULT result; // eax
  const wchar_t *v13; // rdx

  v7 = (CAppInstanceFolder *)((char *)this - 32);
  *ppidl = 0LL;
  if ( (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"ParseWithStorageItem") )
  {
    v11 = pbc;
  }
  else
  {
    if ( (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"ParseAsContact") )
    {
      result = CAppInstanceFolder::_ParseAsContact(v7, pszDisplayName, pbc, ppidl);
      goto LABEL_9;
    }
    if ( (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"BindAsBarricadePage") )
    {
      result = CAppInstanceFolder::_ParseAsBarricadePage(v7, v13, ppidl);
      goto LABEL_9;
    }
    v11 = 0LL;
  }
  result = CAppInstanceFolder::_ParseWithStorageItem(v7, pszDisplayName, v11, ppidl);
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
