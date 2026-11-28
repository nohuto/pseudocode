/*
 * XREFs of RemoveDirectoryW_0 @ 0x180106DE8
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18052A5CC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
