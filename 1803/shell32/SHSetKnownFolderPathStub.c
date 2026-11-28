/*
 * XREFs of SHSetKnownFolderPathStub @ 0x1801E4ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetKnownFolderPathStub(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        PCWSTR pszPath)
{
  return SHSetKnownFolderPath(rfid, dwFlags, hToken, pszPath);
}
