/*
 * XREFs of ?GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z @ 0x1801203D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CStorageProviderInfo::GetThumbnailProviderClsid((struct _GUID *)(a1 - 48), a2);
}
