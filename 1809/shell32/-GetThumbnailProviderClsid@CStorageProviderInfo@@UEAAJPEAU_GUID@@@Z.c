/*
 * XREFs of ?GetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800D4570
 * Callers:
 *     ?GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z @ 0x180129B00 (-GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z @ 0x180129B10 (-GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z @ 0x180129B20 (-GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetThumbnailProviderClsid(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[13];
  return result;
}
