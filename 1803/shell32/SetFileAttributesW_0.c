/*
 * XREFs of SetFileAttributesW_0 @ 0x1800DF956
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1804AEFBC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x1804AF02C (_anonymous_namespace_--Remover--DeleteFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
