/*
 * XREFs of ?GetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800CFBF0
 * Callers:
 *     ?GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z @ 0x1801203C0 (-GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z @ 0x1801203D0 (-GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z @ 0x1801203E0 (-GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z.c)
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
