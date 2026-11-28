/*
 * XREFs of ?_GetIconExtractor@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D1698
 * Callers:
 *     ?GetThumbnailHandler@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D0580 (-GetThumbnailHandler@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?GetUIObjectOf@COtherUsersFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802D05A0 (-GetUIObjectOf@COtherUsersFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z @ 0x1802CF2D8 (-CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802D181C (-_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEA.c)
 *     ?_GetString@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1802D18E4 (-_GetString@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall COtherUsersFolder::_GetIconExtractor(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        IID *riid,
        void **ppv)
{
  HRESULT String; // ebx
  PWSTR ppszOut; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  String = COtherUsersFolder::_GetString(this, a2, &PKEY_ItemNameDisplay, (unsigned __int16 **)&pv);
  if ( String >= 0 )
  {
    String = COtherUsersFolder::_GetPropertyForItem(this, a2, &PKEY_ThumbnailCacheId, &propvar);
    if ( String >= 0 )
    {
      String = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( String >= 0 )
      {
        String = CHomeGroupUserImage_CreateInstance((const unsigned __int16 *)pv, ppszOut, riid, ppv);
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
