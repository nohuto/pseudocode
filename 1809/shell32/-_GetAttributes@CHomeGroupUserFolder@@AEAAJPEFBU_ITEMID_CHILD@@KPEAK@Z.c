/*
 * XREFs of ?_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x180482E64
 * Callers:
 *     ?GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180481530 (-GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180482F0C (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 *     ?_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1804831DC (-_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_GetAttributes(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        unsigned int *a4)
{
  HRESULT PropertyForItem; // ebx
  CHomeGroupUserFolder *v8; // rcx
  ULONG pulRet; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-40h] BYREF

  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_SFGAOFlags, &propvarIn);
  if ( PropertyForItem >= 0 )
  {
    PropertyForItem = PropVariantToUInt32(&propvarIn, &pulRet);
    if ( PropertyForItem >= 0 )
    {
      *a4 = a3 & pulRet;
      if ( (a3 & 0x1000000) != 0 )
        PropertyForItem = CHomeGroupUserFolder::_ValidateItem(v8, a2);
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)PropertyForItem;
}
