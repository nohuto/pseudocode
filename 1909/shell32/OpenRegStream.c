/*
 * XREFs of OpenRegStream @ 0x1800536E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
IStream *__stdcall OpenRegStream(HKEY hkey, PCWSTR pszSubkey, PCWSTR pszValue, DWORD grfMode)
{
  return SHOpenRegStream2W(hkey, pszSubkey, pszValue, grfMode);
}
