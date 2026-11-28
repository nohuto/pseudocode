/*
 * XREFs of SetFileAttributesW @ 0x180112D5C
 * Callers:
 *     sub_180555034 @ 0x180555034 (sub_180555034.c)
 *     sub_1805550AC @ 0x1805550AC (sub_1805550AC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return __imp_SetFileAttributesW(lpFileName, dwFileAttributes);
}
