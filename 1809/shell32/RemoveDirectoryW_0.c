/*
 * XREFs of RemoveDirectoryW_0 @ 0x18010E478
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1805286AC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
