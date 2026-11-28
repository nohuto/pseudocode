/*
 * XREFs of SHShowManageLibraryUI_0 @ 0x180425898
 * Callers:
 *     SHShowManageLibraryUI @ 0x1804EEAA0 (SHShowManageLibraryUI.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F1E20 @ 0x1804F1E20 (sub_1804F1E20.c)
 * Callees:
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 *     sub_18009D480 @ 0x18009D480 (sub_18009D480.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 *     sub_180108800 @ 0x180108800 (sub_180108800.c)
 *     sub_180424B4C @ 0x180424B4C (sub_180424B4C.c)
 */

HRESULT __stdcall SHShowManageLibraryUI_0(
        IShellItem *psiLibrary,
        HWND hwndOwner,
        LPCWSTR pszTitle,
        LPCWSTR pszInstruction,
        LIBRARYMANAGEDIALOGOPTIONS lmdOptions)
{
  HRESULT v9; // esi
  HRESULT v10; // ebx
  DPI_AWARENESS_CONTEXT v11; // rdi
  int v12; // eax
  LPARAM v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v9 = OleInitialize(0LL);
  v10 = sub_18009D000();
  if ( v10 >= 0 )
  {
    v10 = sub_18009D480(0LL);
    if ( v10 >= 0 )
    {
      v11 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
      v10 = sub_180424B4C((__int64)psiLibrary, pszTitle, pszInstruction, lmdOptions, v14);
      if ( v10 >= 0 )
      {
        v12 = sub_1800F5B38(hInstance, (LPCWSTR)0x876D, hwndOwner, (DLGPROC)sub_180425B80, v14[0]);
        if ( v12 == 2 )
          v10 = 1;
        else
          v10 = v12 != 1 ? 0x80004005 : 0;
      }
      SetThreadDpiAwarenessContext(v11);
      sub_180108800();
    }
    sub_180108710();
  }
  if ( v9 >= 0 )
    OleUninitialize();
  return v10;
}
