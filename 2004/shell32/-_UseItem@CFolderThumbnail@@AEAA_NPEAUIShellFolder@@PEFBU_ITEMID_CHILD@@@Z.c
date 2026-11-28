/*
 * XREFs of ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180486D1C
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804858A0 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180484D98 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x1804856A8 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 *     ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180486E1C (-_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CFolderThumbnail::_UseItem(CFolderThumbnail *this, struct IShellFolder *a2, ITEMIDLIST *a3)
{
  bool v6; // di
  CFolderThumbnail *v7; // rcx
  bool v8; // bl
  char KindFlags; // al
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  v6 = 1;
  v8 = 0;
  if ( (unsigned int)SHGetAttributesWithBindCtx(a2, a3, (struct IBindCtx *)a3, 0x10000)
    && !CFolderThumbnail::_UseShortcut(v7, a2, (const struct _ITEMID_CHILD *)a3) )
  {
    return 0;
  }
  if ( CFolderThumbnail::UseSingleItem(this) )
  {
    v6 = 0;
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
    {
      KindFlags = GetKindFlags((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem);
      v6 = (KindFlags & 0x1F) != 0;
      if ( (*((_BYTE *)this + 144) & 4) != 0 )
      {
        if ( (KindFlags & 2) == 0 )
          v8 = (KindFlags & 0x1F) != 0;
        v6 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  }
  return v6;
}
