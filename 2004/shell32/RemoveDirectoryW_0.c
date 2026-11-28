/*
 * XREFs of RemoveDirectoryW_0 @ 0x180112E98
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1805545B4 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
