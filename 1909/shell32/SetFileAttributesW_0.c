/*
 * XREFs of SetFileAttributesW_0 @ 0x18010724C
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18052A02C (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18052A0A0 (_anonymous_namespace_--Remover--DeleteFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
