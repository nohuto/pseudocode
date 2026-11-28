/*
 * XREFs of ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x1804AAB20
 * Callers:
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804A9570 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804AB640 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHomeGroupUserFolder::_CompareAttributes(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  int PropertyForItem; // ebx
  int v6; // eax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-40h] BYREF

  propvar1.vt = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_SFGAOFlags, &propvar1);
  if ( PropertyForItem >= 0 )
  {
    propvar2.vt = 0;
    PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a3, &PKEY_SFGAOFlags, &propvar2);
    if ( PropertyForItem >= 0 )
    {
      v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
      if ( v6 >= 0 )
        PropertyForItem = v6 > 0;
      else
        PropertyForItem = 0xFFFF;
    }
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyForItem;
}
