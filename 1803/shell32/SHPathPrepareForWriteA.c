/*
 * XREFs of SHPathPrepareForWriteA @ 0x18015C5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPathPrepareForWriteA(HWND hwnd, IUnknown *punkEnableModless, LPCSTR pszPath, DWORD dwFlags)
{
  return STORAGE_SHPathPrepareForWriteA(hwnd, punkEnableModless, pszPath, dwFlags);
}
