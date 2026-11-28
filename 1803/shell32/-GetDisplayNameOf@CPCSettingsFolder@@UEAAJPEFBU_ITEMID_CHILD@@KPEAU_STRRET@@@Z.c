/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801FAD30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801FADE8 (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1801FB0AC (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 */

__int64 __fastcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  const PROPERTYKEY *v7; // rdx
  HRESULT PropertyFromIDList; // ebx
  const WCHAR *String; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  pvar.vt = 0;
  v7 = &PKEY_ParsingPath;
  if ( (a3 & 0x8000) == 0 )
    v7 = &PKEY_ItemNameDisplay;
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(a2, v7, &pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( !a2 || !*(_WORD *)a2 )
      PropertyFromIDList = 1;
  }
  else
  {
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(String, &a4->pOleStr);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
