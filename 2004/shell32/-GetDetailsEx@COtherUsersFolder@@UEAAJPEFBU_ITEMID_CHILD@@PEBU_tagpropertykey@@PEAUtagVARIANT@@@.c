/*
 * XREFs of ?GetDetailsEx@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180367040
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800E4764 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180368FB8 (-_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COtherUsersFolder::GetDetailsEx(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v5; // rdx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r9
  const struct _tagpropertykey *v13; // r10
  const struct _ITEMIDLIST_RELATIVE *v14; // r11
  HRESULT PropertyForItem; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (unsigned int)operator==((__int64)&PKEY_NamespaceCLSID, (__int64)a3) )
    return (unsigned int)InitVariantFromBuffer(&CLSID_HomeGroupUserFolder, 0x10u, a4);
  if ( (unsigned int)operator==((__int64)&PKEY_ItemTypeText, v5) )
  {
    LoadStringW(g_hinst, 0xC601u, Buffer, 260);
    v8 = Buffer;
    return (unsigned int)InitVariantFromString(v8, a4);
  }
  if ( (unsigned int)operator==((__int64)&PKEY_PropList_TileInfo, v7) )
  {
    v8 = L"System.ItemTypeText";
    return (unsigned int)InitVariantFromString(v8, a4);
  }
  if ( (unsigned int)operator==((__int64)&PKEY_PropList_PreviewDetails, v9)
    || (unsigned int)operator==((__int64)&PKEY_PropList_InfoTip, v10) )
  {
    v8 = (WCHAR *)L"prop:System.ItemTypeText";
    return (unsigned int)InitVariantFromString(v8, a4);
  }
  if ( (unsigned int)operator==((__int64)&PKEY_ItemSearchLocationHeaderType, v11) )
  {
    a4->vt = 19;
    a4->lVal = 0;
    return 0;
  }
  else
  {
    memset(&pPropVar, 0, sizeof(pPropVar));
    PropertyForItem = COtherUsersFolder::_GetPropertyForItem((COtherUsersFolder *)(v12 - 24), v14, v13, &pPropVar);
    if ( PropertyForItem >= 0 )
      PropertyForItem = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)PropertyForItem;
}
