/*
 * XREFs of CDefFolderMenu_Create2Ex @ 0x1801C2950
 * Callers:
 *     ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18001BCE0 (-CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CDefFolderMenu_Create2 @ 0x1801C2870 (CDefFolderMenu_Create2.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x18022C690 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     CDrivesContextMenu_Create @ 0x180235720 (CDrivesContextMenu_Create.c)
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180265EB0 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18031F240 (-CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18009C4B0 (SHCreateDefaultContextMenu.c)
 */

HRESULT __fastcall CDefFolderMenu_Create2Ex(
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
  return SHCreateDefaultContextMenu(&v10, &GUID_000214e4_0000_0000_c000_000000000046, ppv);
}
