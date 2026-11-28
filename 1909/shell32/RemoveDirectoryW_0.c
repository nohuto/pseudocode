/*
 * XREFs of RemoveDirectoryW_0 @ 0x180107258
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18052A02C (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
