/*
 * XREFs of SHELL32_CDefFolderMenu_Create2Ex @ 0x1802A9B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 */

HRESULT __fastcall SHELL32_CDefFolderMenu_Create2Ex(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        UINT a7,
        const HKEY *a8,
        void **a9)
{
  return sub_180232468(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}
