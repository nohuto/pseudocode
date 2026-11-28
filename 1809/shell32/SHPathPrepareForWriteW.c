/*
 * XREFs of SHPathPrepareForWriteW @ 0x18019F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPathPrepareForWriteW(HWND hwnd, IUnknown *punkEnableModless, LPCWSTR pszPath, DWORD dwFlags)
{
  return STORAGE_SHPathPrepareForWriteW(hwnd, punkEnableModless, pszPath, dwFlags);
}
