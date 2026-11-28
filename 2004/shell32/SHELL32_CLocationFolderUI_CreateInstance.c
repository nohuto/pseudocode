/*
 * XREFs of SHELL32_CLocationFolderUI_CreateInstance @ 0x1802A91D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CLocationFolderUI_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CLocationFolderUI_CreateInstance(a1, a2, a3, a4);
}
