/*
 * XREFs of sub_180232468 @ 0x180232468
 * Callers:
 *     sub_180024EA0 @ 0x180024EA0 (sub_180024EA0.c)
 *     CDefFolderMenu_Create2 @ 0x180232380 (CDefFolderMenu_Create2.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1802A9B00 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     SHELL32_CDrivesContextMenu_Create_0 @ 0x1802B55C4 (SHELL32_CDrivesContextMenu_Create_0.c)
 *     sub_1802F4990 @ 0x1802F4990 (sub_1802F4990.c)
 *     sub_180457E50 @ 0x180457E50 (sub_180457E50.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 */

HRESULT __fastcall sub_180232468(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        UINT a7,
        const HKEY *a8,
        void **ppv)
{
  DEFCONTEXTMENU v10; // [rsp+20h] [rbp-58h] BYREF

  v10.punkAssociationInfo = 0LL;
  v10.pcmcb = a6;
  v10.psf = a5;
  v10.hwnd = a2;
  v10.pidlFolder = a1;
  v10.cidl = a3;
  v10.apidl = a4;
  v10.cKeys = a7;
  v10.aKeys = a8;
  return SHCreateDefaultContextMenu(&v10, &stru_1805F4A18, ppv);
}
