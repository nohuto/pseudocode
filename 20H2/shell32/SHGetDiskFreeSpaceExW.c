/*
 * XREFs of SHGetDiskFreeSpaceExW @ 0x18022DD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetDiskFreeSpaceExW(
        LPCWSTR pszDirectoryName,
        ULARGE_INTEGER *pulFreeBytesAvailableToCaller,
        ULARGE_INTEGER *pulTotalNumberOfBytes,
        ULARGE_INTEGER *pulTotalNumberOfFreeBytes)
{
  return GetDiskFreeSpaceExW(
           pszDirectoryName,
           pulFreeBytesAvailableToCaller,
           pulTotalNumberOfBytes,
           pulTotalNumberOfFreeBytes);
}
