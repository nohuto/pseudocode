/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C1EB0
 * Callers:
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C16F0 (-GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C3348 (-_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802C1F68 (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(__int64 a1, __int64 a2, VARIANT *a3)
{
  HRESULT v4; // ebx
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v4 = -2147024809;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<NSITEM,3203132928>::GetPropertyStorage(a1, &cb);
  if ( PropertyStorage )
  {
    v4 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, v6, &ppropvar);
    if ( v4 >= 0 && !ppropvar.vt )
      v4 = -2147023288;
  }
  if ( v4 >= 0 )
  {
    v4 = PropVariantToVariant(&ppropvar, a3);
    PropVariantClear(&ppropvar);
  }
  return (unsigned int)v4;
}
