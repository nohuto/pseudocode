/*
 * XREFs of SHGetKnownFolderItem @ 0x1800C67E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderItem(
        const KNOWNFOLDERID *const rfid,
        KNOWN_FOLDER_FLAG flags,
        HANDLE hToken,
        const IID *const riid,
        void **ppv)
{
  return SHGetKnownFolderItem_0(rfid, flags, hToken, riid, ppv);
}
