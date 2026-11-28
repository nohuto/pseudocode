/*
 * XREFs of RemoveDirectoryW @ 0x180112D68
 * Callers:
 *     sub_180555034 @ 0x180555034 (sub_180555034.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  return __imp_RemoveDirectoryW(lpPathName);
}
