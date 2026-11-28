/*
 * XREFs of ?GetDetailsEx@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180242CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180242E4C (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CPCSettingsFolder::GetDetailsEx(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT PropertyFromIDList; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-28h] BYREF

  pPropVar.vt = a4->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(a2, a3, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)PropertyFromIDList;
}
