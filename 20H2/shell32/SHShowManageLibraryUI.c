/*
 * XREFs of SHShowManageLibraryUI @ 0x1804EEAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHShowManageLibraryUI(
        IShellItem *psiLibrary,
        HWND hwndOwner,
        LPCWSTR pszTitle,
        LPCWSTR pszInstruction,
        LIBRARYMANAGEDIALOGOPTIONS lmdOptions)
{
  return SHShowManageLibraryUI_0(psiLibrary, hwndOwner, pszTitle, pszInstruction, lmdOptions);
}
